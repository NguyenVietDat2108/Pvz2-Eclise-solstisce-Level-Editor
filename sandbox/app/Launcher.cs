// ECLISE: Solstice level editor for Windows: opens the editor with no console window.
// It uses a Python that already has numpy and Pillow. With none, it asks first and then downloads a private one into
// %LOCALAPPDATA%\ECLISE Solstice\runtime (python.org and pypi.org, checked against the checksums those sites publish).
// Built by build_package.py with the C# compiler that ships with Windows, so keep to C# 5.
//
//   "ECLISE Solstice.exe"                      open the editor
//   "ECLISE Solstice.exe" install | stop       desktop and Start menu icons | stop the server
//   "ECLISE Solstice.exe" uninstall            remove a copy made by the installer
//   --root=<project folder>                    where sandbox\ is (default: next to the exe)
//   --check=<file>                             write which Python would be used and start nothing
//   environment ECLISE_FORCE_RUNTIME=1         ignore the installed Pythons (to try the download)
using System;
using System.Collections.Generic;
using System.ComponentModel;
using System.Diagnostics;
using System.Drawing;
using System.IO;
using System.IO.Compression;
using System.Net;
using System.Reflection;
using System.Security.Cryptography;
using System.Windows.Forms;
using Microsoft.Win32;

[assembly: AssemblyTitle("ECLISE: Solstice level editor")]
[assembly: AssemblyProduct("ECLISE: Solstice")]
[assembly: AssemblyVersion("1.0.0.0")]
[assembly: AssemblyFileVersion("1.0.0.0")]

internal static class Launcher
{
    private const string Title = "ECLISE: Solstice";

    // label, url, sha256, size in bytes, folder of the runtime it unpacks into
    private static readonly string[][] Downloads =
    {
        new[]
        {
            "Python 3.14.7 (python.org)",
            "https://www.python.org/ftp/python/3.14.7/python-3.14.7-embeddable-amd64.zip",
            "76c3c0384ab3f822486f32450f3a4d20f5d65ad0ec32ee34290971aa0eb817e6", "12673909", "python"
        },
        new[]
        {
            "numpy 2.5.3 (pypi.org)",
            "https://files.pythonhosted.org/packages/a4/73/d2c08231e4fde7e415501fd02c715d96e98599b2d8384445933944152984/numpy-2.5.3-cp314-cp314-win_amd64.whl",
            "2c25dfa72943e4336ddb6b0ee4277b47a0c85bede0807530ec68103bf58e2c10", "12698179", @"python\Lib\site-packages"
        },
        new[]
        {
            "Pillow 12.3.0 (pypi.org)",
            "https://files.pythonhosted.org/packages/f1/e0/492879f69d94f91f60fc8cd05ba03650e9520afebb2fb7aa12777d7c7f38/pillow-12.3.0-cp314-cp314-win_amd64.whl",
            "fdafc9cce40277e0f7a0feabce0ee50dd2fa1800f3b38015e51296b5e814048d", "7237707", @"python\Lib\site-packages"
        }
    };

    private static string RuntimeDir
    {
        get
        {
            var local = Environment.GetFolderPath(Environment.SpecialFolder.LocalApplicationData);
            return Path.Combine(local, "ECLISE Solstice", "runtime");
        }
    }

    [STAThread]
    private static int Main(string[] args)
    {
        Application.EnableVisualStyles();
        try
        {
            return Run(args);
        }
        catch (OperationCanceledException)
        {
            return 1;
        }
        catch (Exception ex)
        {
            Warn(ex.Message);
            return 1;
        }
    }

    private static int Run(string[] args)
    {
        var root = Path.GetDirectoryName(Application.ExecutablePath);
        string check = null;
        var command = "";
        foreach (var a in args)
        {
            if (a.StartsWith("--root=")) root = a.Substring(7).Trim('"');
            else if (a.StartsWith("--check=")) check = a.Substring(8).Trim('"');
            else if (a != "--silent") command = a.ToLowerInvariant();
        }
        Lang.FromInstall(root);
        if (command == "uninstall")
        {
            var silent = Array.IndexOf(args, "--silent") >= 0;
            return Install.Uninstall(root, silent);
        }
        if (command != "" && command != "install" && command != "stop") command = "";
        var launch = Path.Combine(root, @"sandbox\launch.py");
        if (!File.Exists(launch))
            throw new Exception(Lang.T("Không thấy sandbox\\launch.py trong thư mục:\n", "sandbox\\launch.py was not found in:\n") + root);

        var python = FindPython();
        if (check != null)
        {
            File.WriteAllText(check, "root=" + root + "\npython=" + (python ?? "none") + "\ngame=" + HasGame(root) + "\n");
            return 0;
        }
        if (python == null) python = Provision();
        if (python == null) return 1;
        if (command == "" && !HasGame(root))
        {
            if (Install.IsInstalled(root))
            {
                Warn(Lang.T("Thiếu dữ liệu game. Hãy chạy lại bộ cài và chọn file OBB và APK.",
                            "The game data is missing. Run the setup program again and choose the OBB and APK files."));
                return 1;
            }
            if (!LinkGame(root)) return 1;
        }

        var start = new ProcessStartInfo(python, "-X utf8 \"" + launch + "\" " + command)
        {
            UseShellExecute = false,
            CreateNoWindow = true,
            WorkingDirectory = root
        };
        using (var process = Process.Start(start))
        {
            process.WaitForExit();
            // launch.py explains its own failures (exit code 1); anything else means it did not even start
            if (process.ExitCode != 0 && process.ExitCode != 1)
                Warn(Lang.T("Không mở được editor (mã ", "The editor did not start (code ") + process.ExitCode + ").\n" +
                     Lang.T("Xem ", "See ") + "sandbox\\cache\\server.log");
            return process.ExitCode;
        }
    }

    internal static void Warn(string text)
    {
        MessageBox.Show(text, Title, MessageBoxButtons.OK, MessageBoxIcon.Warning);
    }

    // ------------------------------------------------------------------ Python

    internal static string FindPython()
    {
        var own = Path.Combine(RuntimeDir, @"python\pythonw.exe");
        if (File.Exists(own) && HasPackages(own)) return own;
        if (Environment.GetEnvironmentVariable("ECLISE_FORCE_RUNTIME") == "1") return null;
        foreach (var exe in InstalledPythons())
        {
            if (!HasPackages(exe)) continue;
            var windowless = Path.Combine(Path.GetDirectoryName(exe), "pythonw.exe");
            return File.Exists(windowless) ? windowless : exe;
        }
        return null;
    }

    private static IEnumerable<string> InstalledPythons()
    {
        var fromLauncher = Capture("py.exe", "-3 -c \"import sys; print(sys.executable)\"");
        if (!string.IsNullOrEmpty(fromLauncher)) yield return fromLauncher;
        foreach (var dir in (Environment.GetEnvironmentVariable("PATH") ?? "").Split(';'))
        {
            // the python.exe in WindowsApps only opens the Microsoft Store
            if (dir.Trim().Length == 0 || dir.IndexOf("WindowsApps", StringComparison.OrdinalIgnoreCase) >= 0) continue;
            var exe = PythonIn(dir);
            if (exe != null) yield return exe;
        }
        foreach (var hive in new[] { Registry.CurrentUser, Registry.LocalMachine })
        {
            using (var core = hive.OpenSubKey(@"SOFTWARE\Python\PythonCore"))
            {
                if (core == null) continue;
                foreach (var version in core.GetSubKeyNames())
                {
                    using (var install = core.OpenSubKey(version + @"\InstallPath"))
                    {
                        var exe = install == null ? null : PythonIn(install.GetValue(null) as string);
                        if (exe != null) yield return exe;
                    }
                }
            }
        }
    }

    private static string PythonIn(string dir)
    {
        if (string.IsNullOrEmpty(dir)) return null;
        dir = dir.Trim().Trim('"');
        if (dir.IndexOfAny(Path.GetInvalidPathChars()) >= 0) return null;
        var exe = Path.Combine(dir, "python.exe");
        return File.Exists(exe) ? exe : null;
    }

    private static bool HasPackages(string exe)
    {
        return Capture(exe, "-c \"import sys, numpy, PIL; sys.exit(0 if sys.version_info >= (3, 9) else 1)\"") != null;
    }

    // standard output of a hidden run that ended with code 0, otherwise null
    private static string Capture(string exe, string arguments)
    {
        try
        {
            var start = new ProcessStartInfo(exe, arguments)
            {
                UseShellExecute = false,
                CreateNoWindow = true,
                RedirectStandardOutput = true
            };
            using (var process = Process.Start(start))
            {
                var output = process.StandardOutput.ReadToEndAsync();
                if (!process.WaitForExit(60000))
                {
                    process.Kill();
                    return null;
                }
                return process.ExitCode == 0 ? output.Result.Trim() : null;
            }
        }
        catch (Win32Exception)
        {
            return null;
        }
    }

    // ------------------------------------------------------------------ private runtime

    internal static string Provision()
    {
        long total = 0;
        var list = "";
        foreach (var item in Downloads)
        {
            var size = long.Parse(item[3]);
            total += size;
            list += string.Format("\n  • {0}: {1:0.0} MB", item[0], size / 1048576.0);
        }
        var answer = MessageBox.Show(
            Lang.T("Máy này chưa có Python kèm numpy và Pillow.\nTải một lần khoảng ",
                   "No Python with numpy and Pillow was found on this computer.\nOne download of about ") +
            Math.Round(total / 1048576.0) + " MB:" + list + "\n\n" +
            Lang.T("Lưu tại: ", "Kept in: ") + RuntimeDir + "\n\n" + Lang.T("Tải ngay?", "Download it now?"),
            Title, MessageBoxButtons.YesNo, MessageBoxIcon.Question);
        if (answer != DialogResult.Yes) return null;

        // unpack into a second folder and rename at the end, so that a broken download is never taken for a runtime
        var staging = RuntimeDir + ".tmp";
        if (Directory.Exists(staging)) Directory.Delete(staging, true);
        Directory.CreateDirectory(staging);
        ServicePointManager.SecurityProtocol = (SecurityProtocolType)3072; // TLS 1.2
        foreach (var item in Downloads)
        {
            var file = Path.Combine(staging, Path.GetFileName(new Uri(item[1]).LocalPath));
            Download(item[1], file, Lang.T("Đang tải ", "Downloading ") + item[0]);
            if (Sha256(file) != item[2])
                throw new Exception(Lang.T("File tải về không đúng mã kiểm tra:\n", "A downloaded file does not match its checksum:\n") +
                                    item[1] + Lang.T("\nHãy thử lại.", "\nPlease try again."));
            var target = Path.Combine(staging, item[4]);
            Directory.CreateDirectory(target);
            ZipFile.ExtractToDirectory(file, target);
            File.Delete(file);
        }
        // the embeddable Python only reads the folders its ._pth file lists
        var pth = Directory.GetFiles(Path.Combine(staging, "python"), "python*._pth")[0];
        File.AppendAllText(pth, "\r\nLib\\site-packages\r\nimport site\r\n");
        if (Directory.Exists(RuntimeDir)) Directory.Delete(RuntimeDir, true);
        Directory.Move(staging, RuntimeDir);

        var python = Path.Combine(RuntimeDir, @"python\pythonw.exe");
        if (!HasPackages(python))
            throw new Exception(Lang.T("Python vừa tải không nạp được numpy hoặc Pillow:\n",
                                       "The downloaded Python cannot load numpy or Pillow:\n") + RuntimeDir);
        return python;
    }

    private static void Download(string url, string file, string label)
    {
        var finished = false;
        Exception error = null;
        using (var form = new Form())
        using (var text = new Label())
        using (var bar = new ProgressBar())
        using (var web = new WebClient())
        {
            form.Text = Title;
            form.ClientSize = new Size(440, 76);
            form.FormBorderStyle = FormBorderStyle.FixedDialog;
            form.StartPosition = FormStartPosition.CenterScreen;
            form.MaximizeBox = false;
            form.Icon = Icon.ExtractAssociatedIcon(Application.ExecutablePath);
            text.SetBounds(12, 10, 416, 22);
            text.Text = label;
            bar.SetBounds(12, 38, 416, 22);
            form.Controls.Add(text);
            form.Controls.Add(bar);
            web.DownloadProgressChanged += (s, e) =>
            {
                bar.Value = e.ProgressPercentage;
                text.Text = label + "  " + e.ProgressPercentage + "%";
            };
            web.DownloadFileCompleted += (s, e) =>
            {
                if (e.Cancelled) return;
                finished = true;
                error = e.Error;
                form.Close();
            };
            form.Shown += (s, e) => web.DownloadFileAsync(new Uri(url), file);
            form.ShowDialog();
            if (!finished)
            {
                web.CancelAsync();
                throw new OperationCanceledException();
            }
        }
        if (error != null) throw new Exception(Lang.T("Không tải được:\n", "Download failed:\n") + url + "\n" + error.Message);
    }

    private static string Sha256(string file)
    {
        using (var sha = SHA256.Create())
        using (var stream = File.OpenRead(file))
        {
            return BitConverter.ToString(sha.ComputeHash(stream)).Replace("-", "").ToLowerInvariant();
        }
    }

    // ------------------------------------------------------------------ game files

    private static bool HasGame(string root)
    {
        return Directory.Exists(Path.Combine(root, "obb"))
            && Directory.Exists(Path.Combine(root, @"decompiled_apk_obb\obb"))
            && File.Exists(Path.Combine(root, @"decompiled_apk_obb\compiled_engine_data.json"))
            && File.Exists(Path.Combine(root, @"decompiled_apk_obb\compiled_editor_schema.json"));
    }

    // the editor reads the game files of an existing project through links (LINK_OBB_READONLY.bat)
    private static bool LinkGame(string root)
    {
        var bat = Path.Combine(root, "LINK_OBB_READONLY.bat");
        if (!File.Exists(bat)) return true; // launch.py reports what is missing
        RunHidden("cmd.exe", "/c \"\"" + bat + "\"\"", root);
        if (HasGame(root)) return true;
        using (var dialog = new FolderBrowserDialog())
        {
            dialog.Description = Lang.T("Chọn thư mục dự án có sẵn dữ liệu game (bên trong có obb và decompiled_apk_obb)",
                                        "Choose a project folder that has the game data (with obb and decompiled_apk_obb inside)");
            dialog.ShowNewFolderButton = false;
            if (dialog.ShowDialog() != DialogResult.OK) return false;
            RunHidden("cmd.exe", "/c \"\"" + bat + "\" \"" + dialog.SelectedPath + "\"\"", root);
        }
        if (HasGame(root)) return true;
        Warn(Lang.T("Vẫn chưa thấy dữ liệu game (obb và decompiled_apk_obb).\nHãy chọn đúng thư mục.",
                    "The game data (obb and decompiled_apk_obb) is still not there.\nPlease choose the right folder."));
        return false;
    }

    private static void RunHidden(string exe, string arguments, string folder)
    {
        var start = new ProcessStartInfo(exe, arguments)
        {
            UseShellExecute = false,
            CreateNoWindow = true,
            WorkingDirectory = folder
        };
        using (var process = Process.Start(start))
        {
            process.WaitForExit(120000);
        }
    }
}
