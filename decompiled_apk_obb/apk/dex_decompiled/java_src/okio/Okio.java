package okio;
// SourceFile: Okio.java from classes.dex
public final class Okio {
    static final java.util.logging.Logger logger;

    static <clinit>():void {
        // registers=1, insnsUnits=13, instructions=7, tries=0
        // type-ref: okio.Okio
        // field-ref: okio.Okio->logger:java.util.logging.Logger
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.util.logging.Logger.getLogger(java.lang.String):java.util.logging.Logger
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static appendingSink(java.io.File):okio.Sink {
        // registers=3, insnsUnits=21, instructions=11, tries=0
        // const-string: "file == null"
        // type-ref: java.io.FileOutputStream
        // type-ref: java.lang.IllegalArgumentException
        // invoke: java.io.FileOutputStream.<init>(java.io.File, boolean):void
        // invoke: okio.Okio.sink(java.io.OutputStream):okio.Sink
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static blackhole():okio.Sink {
        // registers=1, insnsUnits=6, instructions=3, tries=0
        // type-ref: okio.Okio$3
        // invoke: okio.Okio$3.<init>():void
    }
    public static buffer(okio.Sink):okio.BufferedSink {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: okio.RealBufferedSink
        // invoke: okio.RealBufferedSink.<init>(okio.Sink):void
    }
    public static buffer(okio.Source):okio.BufferedSource {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: okio.RealBufferedSource
        // invoke: okio.RealBufferedSource.<init>(okio.Source):void
    }
    static isAndroidGetsocknameError(java.lang.AssertionError):boolean {
        // registers=2, insnsUnits=28, instructions=16, tries=0
        // const-string: "getsockname failed"
        // invoke: java.lang.AssertionError.getCause():java.lang.Throwable
        // invoke: java.lang.AssertionError.getMessage():java.lang.String
        // invoke: java.lang.AssertionError.getMessage():java.lang.String
        // invoke: java.lang.String.contains(java.lang.CharSequence):boolean
    }
    public static sink(java.io.File):okio.Sink {
        // registers=2, insnsUnits=20, instructions=10, tries=0
        // const-string: "file == null"
        // type-ref: java.io.FileOutputStream
        // type-ref: java.lang.IllegalArgumentException
        // invoke: java.io.FileOutputStream.<init>(java.io.File):void
        // invoke: okio.Okio.sink(java.io.OutputStream):okio.Sink
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static sink(java.io.OutputStream):okio.Sink {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // type-ref: okio.Timeout
        // invoke: okio.Timeout.<init>():void
        // invoke: okio.Okio.sink(java.io.OutputStream, okio.Timeout):okio.Sink
    }
    private static sink(java.io.OutputStream, okio.Timeout):okio.Sink {
        // registers=3, insnsUnits=26, instructions=13, tries=0
        // const-string: "timeout == null"
        // const-string: "out == null"
        // type-ref: okio.Okio$1
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // invoke: okio.Okio$1.<init>(okio.Timeout, java.io.OutputStream):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static sink(java.net.Socket):okio.Sink {
        // registers=2, insnsUnits=41, instructions=21, tries=0
        // const-string: "socket's output stream == null"
        // const-string: "socket == null"
        // type-ref: java.io.IOException
        // type-ref: java.lang.IllegalArgumentException
        // invoke: java.net.Socket.getOutputStream():java.io.OutputStream
        // invoke: okio.Okio.timeout(java.net.Socket):okio.AsyncTimeout
        // invoke: java.net.Socket.getOutputStream():java.io.OutputStream
        // invoke: okio.Okio.sink(java.io.OutputStream, okio.Timeout):okio.Sink
        // invoke: okio.AsyncTimeout.sink(okio.Sink):okio.Sink
        // invoke: java.io.IOException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static sink(java.nio.file.Path, java.nio.file.OpenOption[]):okio.Sink {
        // registers=2, insnsUnits=19, instructions=10, tries=0
        // const-string: "path == null"
        // type-ref: java.lang.IllegalArgumentException
        // invoke: java.nio.file.Files.newOutputStream(java.nio.file.Path, java.nio.file.OpenOption[]):java.io.OutputStream
        // invoke: okio.Okio.sink(java.io.OutputStream):okio.Sink
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static source(java.io.File):okio.Source {
        // registers=2, insnsUnits=20, instructions=10, tries=0
        // const-string: "file == null"
        // type-ref: java.io.FileInputStream
        // type-ref: java.lang.IllegalArgumentException
        // invoke: java.io.FileInputStream.<init>(java.io.File):void
        // invoke: okio.Okio.source(java.io.InputStream):okio.Source
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static source(java.io.InputStream):okio.Source {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // type-ref: okio.Timeout
        // invoke: okio.Timeout.<init>():void
        // invoke: okio.Okio.source(java.io.InputStream, okio.Timeout):okio.Source
    }
    private static source(java.io.InputStream, okio.Timeout):okio.Source {
        // registers=3, insnsUnits=26, instructions=13, tries=0
        // const-string: "timeout == null"
        // const-string: "in == null"
        // type-ref: okio.Okio$2
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalArgumentException
        // invoke: okio.Okio$2.<init>(okio.Timeout, java.io.InputStream):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static source(java.net.Socket):okio.Source {
        // registers=2, insnsUnits=41, instructions=21, tries=0
        // const-string: "socket's input stream == null"
        // const-string: "socket == null"
        // type-ref: java.io.IOException
        // type-ref: java.lang.IllegalArgumentException
        // invoke: java.net.Socket.getInputStream():java.io.InputStream
        // invoke: okio.Okio.timeout(java.net.Socket):okio.AsyncTimeout
        // invoke: java.net.Socket.getInputStream():java.io.InputStream
        // invoke: okio.Okio.source(java.io.InputStream, okio.Timeout):okio.Source
        // invoke: okio.AsyncTimeout.source(okio.Source):okio.Source
        // invoke: java.io.IOException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public static source(java.nio.file.Path, java.nio.file.OpenOption[]):okio.Source {
        // registers=2, insnsUnits=19, instructions=10, tries=0
        // const-string: "path == null"
        // type-ref: java.lang.IllegalArgumentException
        // invoke: java.nio.file.Files.newInputStream(java.nio.file.Path, java.nio.file.OpenOption[]):java.io.InputStream
        // invoke: okio.Okio.source(java.io.InputStream):okio.Source
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    private static timeout(java.net.Socket):okio.AsyncTimeout {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: okio.Okio$4
        // invoke: okio.Okio$4.<init>(java.net.Socket):void
    }
}
