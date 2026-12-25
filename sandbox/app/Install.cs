// What the installer puts on the machine outside the program folder, and how to take it away again.
// Compiled into both the launcher and the setup program, with the C# compiler of Windows (C# 5).
using System;
using System.Collections.Generic;
using System.Diagnostics;
using System.IO;
using System.Net;
using System.Reflection;
using System.Windows.Forms;
using Microsoft.Win32;

internal static class Install
{
    public const string Name = "ECLISE Solstice";
    public const string Exe = Name + ".exe";
    public const int Port = 8776; // installed copies; a working copy of the project uses 8766
    private const string UninstallKey = @"Software\Microsoft\Windows\CurrentVersion\Uninstall\ECLISE Solstice";

    public static string DefaultFolder
    {
        get
        {
            var local = Environment.GetFolderPath(Environment.SpecialFolder.LocalApplicationData);
            return Path.Combine(local, "Programs", Name);
        }
    }

    public static bool IsInstalled(string root)
    {
        return File.Exists(Path.Combine(root, "install.json"));
    }

    public static void StopServer()
    {
        try
        {
            var request = (HttpWebRequest)WebRequest.Create("http://127.0.0.1:" + Port + "/api/shutdown");
            request.Method = "POST";
            request.ContentType = "application/json";
            request.Timeout = 2000;
            request.Proxy = null;
            using (var body = request.GetRequestStream()) body.Write(new byte[] { 123, 125 }, 0, 2);
            request.GetResponse().Close();
            System.Threading.Thread.Sleep(1200);
        }
        catch (WebException)
        {
            // nothing is running
        }
    }

    // ------------------------------------------------------------------ shortcuts

    private static object Invoke(object target, string member, BindingFlags kind, params object[] args)
    {
        return target.GetType().InvokeMember(member, kind, null, target, args);
    }

    private static object OpenShortcut(string path)
    {
        var shell = Activator.CreateInstance(Type.GetTypeFromProgID("WScript.Shell"));
        return Invoke(shell, "CreateShortcut", BindingFlags.InvokeMethod, path);
    }

    private static string ShortcutTarget(string path)
    {
        return (string)Invoke(OpenShortcut(path), "TargetPath", BindingFlags.GetProperty);
    }

    private static bool Inside(string file, string folder)
    {
        return !string.IsNullOrEmpty(file)
            && Path.GetFullPath(file).StartsWith(Path.GetFullPath(folder).TrimEnd('\\') + "\\", StringComparison.OrdinalIgnoreCase);
    }

    private static IEnumerable<string> ShortcutFolders(bool desktop)
    {
        if (desktop) yield return Environment.GetFolderPath(Environment.SpecialFolder.DesktopDirectory);
        yield return Environment.GetFolderPath(Environment.SpecialFolder.Programs);
    }

    public static void AddShortcuts(string root, bool desktop)
    {
        var exe = Path.Combine(root, Exe);
        foreach (var folder in ShortcutFolders(desktop))
        {
            var path = Path.Combine(folder, Name + ".lnk");
            // a shortcut of the same name that opens something else (a working copy) is left alone
            if (File.Exists(path) && !Inside(ShortcutTarget(path), root)) path = Path.Combine(folder, Name + " (bản cài).lnk");
            var link = OpenShortcut(path);
            Invoke(link, "TargetPath", BindingFlags.SetProperty, exe);
            Invoke(link, "WorkingDirectory", BindingFlags.SetProperty, root);
            Invoke(link, "IconLocation", BindingFlags.SetProperty, exe + ",0");
            Invoke(link, "Description", BindingFlags.SetProperty, "ECLISE: Solstice level editor");
            Invoke(link, "Save", BindingFlags.InvokeMethod);
        }
    }

    private static void RemoveShortcuts(string root)
    {
        foreach (var folder in ShortcutFolders(true))
        {
            foreach (var name in new[] { Name + ".lnk", Name + " (bản cài).lnk" })
            {
                var path = Path.Combine(folder, name);
                if (File.Exists(path) && Inside(ShortcutTarget(path), root)) File.Delete(path);
            }
        }
    }

    // ------------------------------------------------------------------ "Apps & features"

    public static void Register(string root)
    {
        var exe = Path.Combine(root, Exe);
        long size = 0;
        foreach (var file in Directory.EnumerateFiles(root, "*", SearchOption.AllDirectories)) size += new FileInfo(file).Length;
        using (var key = Registry.CurrentUser.CreateSubKey(UninstallKey))
        {
            key.SetValue("DisplayName", "ECLISE: Solstice level editor");
            key.SetValue("DisplayVersion", "1.0.0");
            key.SetValue("Publisher", "ECLISE Solstice");
            key.SetValue("InstallLocation", root);
            key.SetValue("DisplayIcon", exe + ",0");
            key.SetValue("UninstallString", "\"" + exe + "\" uninstall");
            key.SetValue("EstimatedSize", (int)Math.Min(int.MaxValue, size / 1024), RegistryValueKind.DWord);
            key.SetValue("NoModify", 1, RegistryValueKind.DWord);
            key.SetValue("NoRepair", 1, RegistryValueKind.DWord);
        }
    }

    private static void Unregister(string root)
    {
        using (var key = Registry.CurrentUser.OpenSubKey(UninstallKey))
        {
            var location = key == null ? null : key.GetValue("InstallLocation") as string;
            if (location == null || !string.Equals(Path.GetFullPath(location), Path.GetFullPath(root), StringComparison.OrdinalIgnoreCase)) return;
        }
        Registry.CurrentUser.DeleteSubKeyTree(UninstallKey, false);
    }

    // ------------------------------------------------------------------ uninstall

    // a link (junction) is removed, never followed: what it points at belongs to someone else
    private static void DeleteTree(string folder)
    {
        if (!Directory.Exists(folder)) return;
        if ((File.GetAttributes(folder) & FileAttributes.ReparsePoint) != 0)
        {
            Directory.Delete(folder, false);
            return;
        }
        foreach (var child in Directory.GetDirectories(folder)) DeleteTree(child);
        foreach (var file in Directory.GetFiles(folder))
        {
            File.SetAttributes(file, FileAttributes.Normal);
            File.Delete(file);
        }
        Directory.Delete(folder, false);
    }

    // the files the installer and the updater put there, as listed in install.json
    private static IEnumerable<string> ListedFiles(string root)
    {
        var text = File.ReadAllText(Path.Combine(root, "install.json"));
        var start = text.IndexOf("\"files\"", StringComparison.Ordinal);
        if (start < 0) yield break;
        var end = text.IndexOf(']', start);
        var parts = text.Substring(text.IndexOf('[', start) + 1, end - text.IndexOf('[', start) - 1).Split('"');
        for (var i = 1; i < parts.Length; i += 2) yield return parts[i];
    }

    public static int Uninstall(string root, bool silent)
    {
        if (!IsInstalled(root))
        {
            MessageBox.Show("Thư mục này không phải bản cài bằng bộ cài:\n" + root, Name, MessageBoxButtons.OK, MessageBoxIcon.Warning);
            return 1;
        }
        if (!silent && MessageBox.Show(
                "Gỡ ECLISE: Solstice khỏi máy?\n\n" + root + "\n\nCác màn bạn đã lưu trong thư mục này được giữ lại.",
                Name, MessageBoxButtons.YesNo, MessageBoxIcon.Question) != DialogResult.Yes) return 1;
        StopServer();
        RemoveShortcuts(root);
        Unregister(root);
        foreach (var relative in new List<string>(ListedFiles(root)))
        {
            var file = Path.GetFullPath(Path.Combine(root, relative.Replace('/', '\\')));
            if (Inside(file, root) && File.Exists(file)) File.Delete(file);
        }
        foreach (var folder in new[] { "obb", "decompiled_apk_obb", "update_backup", "update_staging", @"sandbox\cache",
                                       @"sandbox\_audio_wav_cache" })
            DeleteTree(Path.Combine(root, folder));
        File.Delete(Path.Combine(root, "install.json"));
        RemoveEmptyFolders(Path.Combine(root, "sandbox"));
        var left = Directory.GetFileSystemEntries(root).Length > 1;
        if (!silent)
            MessageBox.Show(left ? "Đã gỡ. Các tệp bạn tạo vẫn còn trong:\n" + root : "Đã gỡ.", Name,
                            MessageBoxButtons.OK, MessageBoxIcon.Information);
        // a running program cannot delete itself: a hidden command does it a moment after this one has ended
        var exe = Path.Combine(root, Exe);
        Process.Start(new ProcessStartInfo("cmd.exe",
            "/c ping 127.0.0.1 -n 3 >nul & del /f /q \"" + exe + "\" & rmdir \"" + root + "\"")
        {
            UseShellExecute = false,
            CreateNoWindow = true,
            WorkingDirectory = Path.GetTempPath()
        });
        return 0;
    }

    private static void RemoveEmptyFolders(string folder)
    {
        if (!Directory.Exists(folder) || (File.GetAttributes(folder) & FileAttributes.ReparsePoint) != 0) return;
        foreach (var child in Directory.GetDirectories(folder))
        {
            if (Path.GetFileName(child) == "__pycache__") DeleteTree(child);
            else RemoveEmptyFolders(child);
        }
        if (Directory.GetFileSystemEntries(folder).Length == 0) Directory.Delete(folder, false);
    }
}
