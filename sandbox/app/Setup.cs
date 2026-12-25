// ECLISE: Solstice setup for Windows. Installs the editor like an application, for one user, without administrator
// rights. The editor's own files are inside this exe; Python is downloaded only if the machine has none with numpy and
// Pillow; the game data is built from the player's own OBB and APK - nothing of the game is downloaded.
// Built by build_package.py with the C# compiler that ships with Windows (C# 5).
//
//   ECLISE-Solstice-Setup.exe
//   ... --silent --obb=<file> --apk=<file> [--dir=<folder>] [--no-update] [--no-shortcuts] [--log=<file>]
using System;
using System.Collections.Generic;
using System.ComponentModel;
using System.Diagnostics;
using System.Drawing;
using System.IO;
using System.IO.Compression;
using System.Reflection;
using System.Text;
using System.Windows.Forms;

internal static class Setup
{
    private sealed class Options
    {
        public string Folder = Install.DefaultFolder;
        public string Obb = "";
        public string Apk = "";
        public bool AutoUpdate = true;
        public bool Desktop = true;
        public bool Silent;
        public bool System = true; // shortcuts and the "Apps & features" entry
        public string Log;
    }

    [STAThread]
    private static int Main(string[] args)
    {
        AppDomain.CurrentDomain.UnhandledException += (s, e) =>
        {
            try { File.WriteAllText(Path.Combine(Path.GetTempPath(), "eclise-setup-error.txt"), Convert.ToString(e.ExceptionObject)); }
            catch (IOException) { }
        };
        Application.EnableVisualStyles();
        var options = new Options();
        foreach (var a in args)
        {
            if (a.StartsWith("--dir=")) options.Folder = a.Substring(6).Trim('"');
            else if (a.StartsWith("--obb=")) options.Obb = a.Substring(6).Trim('"');
            else if (a.StartsWith("--apk=")) options.Apk = a.Substring(6).Trim('"');
            else if (a.StartsWith("--log=")) options.Log = a.Substring(6).Trim('"');
            else if (a == "--silent") options.Silent = true;
            else if (a == "--no-update") options.AutoUpdate = false;
            else if (a == "--no-shortcuts") options.System = false;
        }
        if (options.Silent) return Silent(options);
        using (var form = new SetupForm(options)) Application.Run(form);
        return 0;
    }

    private static int Silent(Options options)
    {
        var log = new List<string>();
        var code = 0;
        try
        {
            Check(options);
            var python = Launcher.FindPython();
            if (python == null) throw new Exception("Không có Python kèm numpy và Pillow (chạy bộ cài có giao diện để tải).");
            log.Add("python=" + python);
            Perform(options, python, (percent, text) => log.Add(percent + " " + text), log);
        }
        catch (Exception ex)
        {
            log.Add("ERROR " + ex.Message);
            code = 1;
        }
        try
        {
            if (options.Log != null) File.WriteAllLines(options.Log, log.ToArray(), Encoding.UTF8);
        }
        catch (UnauthorizedAccessException)
        {
            code = 1;
        }
        return code;
    }

    private static void Check(Options options)
    {
        if (!File.Exists(options.Obb)) throw new Exception("Chưa chọn file OBB của game.");
        using (var stream = File.OpenRead(options.Obb))
        {
            var magic = new byte[4];
            if (stream.Read(magic, 0, 4) != 4 || Encoding.ASCII.GetString(magic) != "1bsr")
                throw new Exception("File này không phải OBB của PvZ2:\n" + options.Obb);
        }
        if (!File.Exists(options.Apk)) throw new Exception("Chưa chọn file APK.");
        using (var apk = ZipFile.OpenRead(options.Apk))
        {
            if (apk.GetEntry("lib/arm64-v8a/libPVZ2.so") == null || apk.GetEntry("lib/arm64-v8a/libSnowie.so") == null)
                throw new Exception("Cần APK Solstice 64-bit (có libPVZ2.so và libSnowie.so):\n" + options.Apk);
        }
        options.Folder = Path.GetFullPath(options.Folder).TrimEnd('\\');
        if (Directory.Exists(Path.Combine(options.Folder, ".git")))
            throw new Exception("Đây là thư mục mã nguồn đang làm việc, hãy chọn thư mục khác:\n" + options.Folder);
        if (Directory.Exists(options.Folder) && Directory.GetFileSystemEntries(options.Folder).Length > 0
            && !Install.IsInstalled(options.Folder) && !File.Exists(Path.Combine(options.Folder, "payload.json")))
            throw new Exception("Thư mục đã có tệp khác, hãy chọn một thư mục trống:\n" + options.Folder);
        CheckWritable(options.Folder);
    }

    // Windows runs a program kept in a folder marked "low integrity" (a sandbox) with almost no right to write
    private static void CheckWritable(string folder)
    {
        var existing = folder;
        while (existing != null && !Directory.Exists(existing)) existing = Path.GetDirectoryName(existing);
        if (existing == null) throw new Exception("Đường dẫn cài đặt không hợp lệ:\n" + folder);
        var probe = Path.Combine(existing, "eclise-write-test.tmp");
        try
        {
            File.WriteAllText(probe, "");
            File.Delete(probe);
        }
        catch (UnauthorizedAccessException)
        {
            throw new Exception("Không ghi được vào:\n" + existing + "\n\nNếu bộ cài đang nằm trong thư mục bị Windows giới hạn " +
                "(ví dụ thư mục mã nguồn), hãy chép file bộ cài ra chỗ khác, như Downloads, rồi chạy lại.");
        }
    }

    // everything after Python: the program files, the game data, then shortcuts
    private static void Perform(Options options, string python, Action<int, string> progress, List<string> warnings)
    {
        var folder = options.Folder;
        progress(1, "Chép chương trình...");
        if (Install.IsInstalled(folder)) Install.StopServer();
        Unpack(folder);
        BuildData(options, python, progress, warnings);
        File.Delete(Path.Combine(folder, "payload.json"));
        if (options.System)
        {
            progress(98, "Tạo biểu tượng và mục gỡ cài...");
            Install.AddShortcuts(folder, options.Desktop);
            Install.Register(folder);
        }
        progress(100, "Đã cài xong.");
    }

    private static void Unpack(string folder)
    {
        Directory.CreateDirectory(folder);
        var inside = folder + "\\";
        using (var stream = Assembly.GetExecutingAssembly().GetManifestResourceStream("payload.zip"))
        using (var zip = new ZipArchive(stream, ZipArchiveMode.Read))
        {
            foreach (var entry in zip.Entries)
            {
                var target = Path.GetFullPath(Path.Combine(folder, entry.FullName));
                if (!target.StartsWith(inside, StringComparison.OrdinalIgnoreCase)) throw new Exception("Gói cài đặt hỏng.");
                Directory.CreateDirectory(Path.GetDirectoryName(target));
                entry.ExtractToFile(target, true);
            }
        }
    }

    private static void BuildData(Options options, string python, Action<int, string> progress, List<string> warnings)
    {
        var folder = options.Folder;
        var arguments = string.Format("-X utf8 \"{0}\" --obb \"{1}\" --apk \"{2}\" --root \"{3}\" --install \"{4}\" --auto-update {5}",
            Path.Combine(folder, @"sandbox\prepare_data.py"), Path.GetFullPath(options.Obb), Path.GetFullPath(options.Apk), folder,
            Path.Combine(folder, "payload.json"), options.AutoUpdate ? "yes" : "no");
        var start = new ProcessStartInfo(python, arguments)
        {
            UseShellExecute = false,
            CreateNoWindow = true,
            WorkingDirectory = folder,
            RedirectStandardOutput = true,
            RedirectStandardError = true,
            StandardOutputEncoding = Encoding.UTF8,
            StandardErrorEncoding = Encoding.UTF8
        };
        var errors = new StringBuilder();
        string failure = null;
        using (var process = new Process { StartInfo = start })
        {
            process.ErrorDataReceived += (s, e) => { if (e.Data != null) lock (errors) errors.AppendLine(e.Data); };
            process.Start();
            process.BeginErrorReadLine();
            string line;
            while ((line = process.StandardOutput.ReadLine()) != null)
            {
                if (line.StartsWith("PROGRESS "))
                {
                    var parts = line.Split(new[] { ' ' }, 3);
                    int percent;
                    if (parts.Length == 3 && int.TryParse(parts[1], out percent)) progress(2 + percent * 95 / 100, parts[2]);
                }
                else if (line.StartsWith("WARNING ")) warnings.Add(line.Substring(8));
                else if (line.StartsWith("ERROR ")) failure = line.Substring(6);
            }
            process.WaitForExit();
            if (process.ExitCode != 0)
            {
                var tail = errors.ToString();
                if (tail.Length > 600) tail = tail.Substring(tail.Length - 600);
                throw new Exception("Không dựng được dữ liệu game.\n" + (failure ?? tail));
            }
        }
    }

    // ------------------------------------------------------------------ window

    private sealed class SetupForm : Form
    {
        private readonly Options options;
        private readonly TextBox folder = new TextBox();
        private readonly TextBox obb = new TextBox();
        private readonly TextBox apk = new TextBox();
        private readonly CheckBox desktop = new CheckBox();
        private readonly CheckBox update = new CheckBox();
        private readonly ProgressBar bar = new ProgressBar();
        private readonly Label status = new Label();
        private readonly Button go = new Button();
        private readonly List<Control> inputs = new List<Control>();
        private readonly List<string> warnings = new List<string>();
        private bool done;
        private bool busy;

        public SetupForm(Options initial)
        {
            options = initial;
            Text = "Cài đặt ECLISE: Solstice";
            Font = new Font("Segoe UI", 9f);
            ClientSize = new Size(560, 372);
            FormBorderStyle = FormBorderStyle.FixedDialog;
            MaximizeBox = false;
            StartPosition = FormStartPosition.CenterScreen;
            Icon = Icon.ExtractAssociatedIcon(Application.ExecutablePath);

            var y = 14;
            Row("Thư mục cài đặt", folder, ref y, () => PickFolder());
            Row("File OBB của game (main.….obb)", obb, ref y, () => PickFile(obb, "OBB của game|*.obb|Mọi tệp|*.*"));
            Row("File APK Solstice 64-bit", apk, ref y, () => PickFile(apk, "APK|*.apk|Mọi tệp|*.*"));
            var note = new Label
            {
                Left = 16, Top = y, Width = 528, Height = 36,
                Text = "Bộ cài không tải dữ liệu game: editor dùng chính OBB và APK bạn chọn ở đây.\n" +
                       "Chỉ tải Python (khoảng 31 MB) nếu máy chưa có."
            };
            Controls.Add(note);
            y += 42;
            Check(desktop, "Tạo biểu tượng ngoài Desktop", options.Desktop, ref y);
            Check(update, "Tự động cập nhật từ GitHub mỗi lần mở (tắt được trong editor)", options.AutoUpdate, ref y);
            bar.SetBounds(16, y + 8, 528, 18);
            status.SetBounds(16, y + 32, 400, 34);
            go.SetBounds(432, y + 40, 112, 30);
            go.Text = "Cài đặt";
            go.Click += (s, e) => Go();
            Controls.Add(bar);
            Controls.Add(status);
            Controls.Add(go);
            AcceptButton = go;

            folder.Text = options.Folder;
            obb.Text = options.Obb.Length > 0 ? options.Obb : Nearby("*.obb");
            apk.Text = options.Apk.Length > 0 ? options.Apk : Nearby("*solstice*.apk");
            FormClosing += (s, e) => { if (busy) e.Cancel = true; };
        }

        private void Row(string label, TextBox box, ref int y, Action pick)
        {
            var text = new Label { Left = 16, Top = y, Width = 528, Height = 18, Text = label };
            box.SetBounds(16, y + 20, 440, 24);
            var button = new Button { Left = 464, Top = y + 19, Width = 80, Height = 26, Text = "Chọn..." };
            button.Click += (s, e) => pick();
            Controls.Add(text);
            Controls.Add(box);
            Controls.Add(button);
            inputs.Add(box);
            inputs.Add(button);
            y += 54;
        }

        private void Check(CheckBox box, string text, bool on, ref int y)
        {
            box.SetBounds(16, y, 528, 22);
            box.Text = text;
            box.Checked = on;
            Controls.Add(box);
            inputs.Add(box);
            y += 24;
        }

        private void PickFolder()
        {
            using (var dialog = new FolderBrowserDialog())
            {
                dialog.Description = "Thư mục cài đặt";
                if (dialog.ShowDialog(this) != DialogResult.OK) return;
                var chosen = dialog.SelectedPath;
                var used = Directory.GetFileSystemEntries(chosen).Length > 0 && !Install.IsInstalled(chosen);
                folder.Text = used ? Path.Combine(chosen, Install.Name) : chosen;
            }
        }

        private void PickFile(TextBox box, string filter)
        {
            using (var dialog = new OpenFileDialog())
            {
                dialog.Filter = filter;
                if (dialog.ShowDialog(this) == DialogResult.OK) box.Text = dialog.FileName;
            }
        }

        // next to the setup program first, then in Downloads
        private static string Nearby(string pattern)
        {
            var places = new[]
            {
                Path.GetDirectoryName(Application.ExecutablePath),
                Path.Combine(Environment.GetFolderPath(Environment.SpecialFolder.UserProfile), "Downloads")
            };
            foreach (var place in places)
            {
                if (!Directory.Exists(place)) continue;
                var found = Directory.GetFiles(place, pattern);
                if (found.Length > 0) return found[0];
            }
            return "";
        }

        private void Go()
        {
            if (done)
            {
                Process.Start(new ProcessStartInfo(Path.Combine(options.Folder, Install.Exe)) { WorkingDirectory = options.Folder });
                Close();
                return;
            }
            options.Folder = folder.Text.Trim().Trim('"');
            options.Obb = obb.Text.Trim().Trim('"');
            options.Apk = apk.Text.Trim().Trim('"');
            options.Desktop = desktop.Checked;
            options.AutoUpdate = update.Checked;
            string python;
            try
            {
                Setup.Check(options);
                status.Text = "Tìm Python...";
                Cursor = Cursors.WaitCursor;
                Update();
                python = Launcher.FindPython() ?? Launcher.Provision(); // asks before downloading
                Cursor = Cursors.Default;
                if (python == null)
                {
                    status.Text = "Cần Python để chạy editor.";
                    return;
                }
            }
            catch (OperationCanceledException)
            {
                Cursor = Cursors.Default;
                status.Text = "Đã huỷ tải.";
                return;
            }
            catch (Exception ex)
            {
                Cursor = Cursors.Default;
                Launcher.Warn(ex.Message);
                return;
            }
            Busy(true);
            var worker = new BackgroundWorker { WorkerReportsProgress = true };
            worker.DoWork += (s, e) => Setup.Perform(options, python, (percent, text) => worker.ReportProgress(percent, text), warnings);
            worker.ProgressChanged += (s, e) =>
            {
                bar.Value = Math.Max(0, Math.Min(100, e.ProgressPercentage));
                status.Text = (string)e.UserState;
            };
            worker.RunWorkerCompleted += (s, e) =>
            {
                Busy(false);
                if (e.Error != null)
                {
                    status.Text = "Cài chưa xong.";
                    Launcher.Warn(e.Error.Message);
                    return;
                }
                done = true;
                foreach (var control in inputs) control.Enabled = false;
                status.Text = warnings.Count == 0 ? "Đã cài xong." : "Đã cài xong. Lưu ý: " + warnings[0];
                go.Text = "Mở editor";
            };
            worker.RunWorkerAsync();
        }

        private void Busy(bool on)
        {
            busy = on;
            go.Enabled = !on;
            foreach (var control in inputs) control.Enabled = !on;
        }
    }
}
