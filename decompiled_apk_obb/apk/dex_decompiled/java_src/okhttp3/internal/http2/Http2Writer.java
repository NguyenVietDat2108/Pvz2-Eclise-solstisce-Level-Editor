package okhttp3.internal.http2;
// SourceFile: Http2Writer.java from classes2.dex
final class Http2Writer implements java.io.Closeable {
    private static final java.util.logging.Logger logger;
    private final boolean client;
    private boolean closed;
    private final okio.Buffer hpackBuffer;
    final okhttp3.internal.http2.Hpack$Writer hpackWriter;
    private int maxFrameSize;
    private final okio.BufferedSink sink;

    static <clinit>():void {
        // registers=1, insnsUnits=13, instructions=7, tries=0
        // type-ref: okhttp3.internal.http2.Http2
        // field-ref: okhttp3.internal.http2.Http2Writer->logger:java.util.logging.Logger
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.util.logging.Logger.getLogger(java.lang.String):java.util.logging.Logger
    }
    <init>(okio.BufferedSink, boolean):void {
        // registers=3, insnsUnits=26, instructions=12, tries=0
        // type-ref: okio.Buffer
        // type-ref: okhttp3.internal.http2.Hpack$Writer
        // field-ref: okhttp3.internal.http2.Http2Writer->sink:okio.BufferedSink
        // field-ref: okhttp3.internal.http2.Http2Writer->client:boolean
        // field-ref: okhttp3.internal.http2.Http2Writer->hpackBuffer:okio.Buffer
        // field-ref: okhttp3.internal.http2.Http2Writer->hpackWriter:okhttp3.internal.http2.Hpack$Writer
        // field-ref: okhttp3.internal.http2.Http2Writer->maxFrameSize:int
        // invoke: java.lang.Object.<init>():void
        // invoke: okio.Buffer.<init>():void
        // invoke: okhttp3.internal.http2.Hpack$Writer.<init>(okio.Buffer):void
    }
    private writeContinuationFrames(int, long):void {
        // registers=11, insnsUnits=37, instructions=22, tries=0
        // field-ref: okhttp3.internal.http2.Http2Writer->maxFrameSize:int
        // field-ref: okhttp3.internal.http2.Http2Writer->sink:okio.BufferedSink
        // field-ref: okhttp3.internal.http2.Http2Writer->hpackBuffer:okio.Buffer
        // invoke: java.lang.Math.min(long, long):long
        // invoke: okhttp3.internal.http2.Http2Writer.frameHeader(int, int, byte, byte):void
        // invoke: okio.BufferedSink.write(okio.Buffer, long):void
    }
    private static writeMedium(okio.BufferedSink, int):void {
        // registers=3, insnsUnits=20, instructions=9, tries=0
        // invoke: okio.BufferedSink.writeByte(int):okio.BufferedSink
        // invoke: okio.BufferedSink.writeByte(int):okio.BufferedSink
        // invoke: okio.BufferedSink.writeByte(int):okio.BufferedSink
    }
    public applyAndAckSettings(okhttp3.internal.http2.Settings):void {
        // registers=4, insnsUnits=53, instructions=30, tries=2
        // const-string: "closed"
        // type-ref: java.io.IOException
        // field-ref: okhttp3.internal.http2.Http2Writer->closed:boolean
        // field-ref: okhttp3.internal.http2.Http2Writer->maxFrameSize:int
        // field-ref: okhttp3.internal.http2.Http2Writer->maxFrameSize:int
        // field-ref: okhttp3.internal.http2.Http2Writer->hpackWriter:okhttp3.internal.http2.Hpack$Writer
        // field-ref: okhttp3.internal.http2.Http2Writer->sink:okio.BufferedSink
        // invoke: okhttp3.internal.http2.Settings.getMaxFrameSize(int):int
        // invoke: okhttp3.internal.http2.Settings.getHeaderTableSize():int
        // invoke: okhttp3.internal.http2.Settings.getHeaderTableSize():int
        // invoke: okhttp3.internal.http2.Hpack$Writer.setHeaderTableSizeSetting(int):void
        // invoke: okhttp3.internal.http2.Http2Writer.frameHeader(int, int, byte, byte):void
        // invoke: okio.BufferedSink.flush():void
        // invoke: java.io.IOException.<init>(java.lang.String):void
    }
    public close():void {
        // registers=2, insnsUnits=14, instructions=10, tries=1
        // field-ref: okhttp3.internal.http2.Http2Writer->closed:boolean
        // field-ref: okhttp3.internal.http2.Http2Writer->sink:okio.BufferedSink
        // invoke: okio.BufferedSink.close():void
    }
    public connectionPreface():void {
        // registers=6, insnsUnits=71, instructions=39, tries=3
        // const-string: ">> CONNECTION %s"
        // const-string: "closed"
        // type-ref: java.lang.Object[]
        // type-ref: java.io.IOException
        // field-ref: okhttp3.internal.http2.Http2Writer->closed:boolean
        // field-ref: okhttp3.internal.http2.Http2Writer->client:boolean
        // field-ref: okhttp3.internal.http2.Http2Writer->logger:java.util.logging.Logger
        // field-ref: java.util.logging.Level->FINE:java.util.logging.Level
        // field-ref: okhttp3.internal.http2.Http2->CONNECTION_PREFACE:okio.ByteString
        // field-ref: okhttp3.internal.http2.Http2Writer->sink:okio.BufferedSink
        // field-ref: okhttp3.internal.http2.Http2->CONNECTION_PREFACE:okio.ByteString
        // field-ref: okhttp3.internal.http2.Http2Writer->sink:okio.BufferedSink
        // invoke: java.util.logging.Logger.isLoggable(java.util.logging.Level):boolean
        // invoke: okio.ByteString.hex():java.lang.String
        // invoke: okhttp3.internal.Util.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.util.logging.Logger.fine(java.lang.String):void
        // invoke: okio.ByteString.toByteArray():byte[]
        // invoke: okio.BufferedSink.write(byte[]):okio.BufferedSink
        // invoke: okio.BufferedSink.flush():void
        // invoke: java.io.IOException.<init>(java.lang.String):void
    }
    public data(boolean, int, okio.Buffer, int):void {
        // registers=6, insnsUnits=26, instructions=17, tries=2
        // const-string: "closed"
        // type-ref: java.io.IOException
        // field-ref: okhttp3.internal.http2.Http2Writer->closed:boolean
        // invoke: okhttp3.internal.http2.Http2Writer.dataFrame(int, byte, okio.Buffer, int):void
        // invoke: java.io.IOException.<init>(java.lang.String):void
    }
    dataFrame(int, byte, okio.Buffer, int):void {
        // registers=7, insnsUnits=13, instructions=7, tries=0
        // field-ref: okhttp3.internal.http2.Http2Writer->sink:okio.BufferedSink
        // invoke: okhttp3.internal.http2.Http2Writer.frameHeader(int, int, byte, byte):void
        // invoke: okio.BufferedSink.write(okio.Buffer, long):void
    }
    public flush():void {
        // registers=3, insnsUnits=23, instructions=14, tries=2
        // const-string: "closed"
        // type-ref: java.io.IOException
        // field-ref: okhttp3.internal.http2.Http2Writer->closed:boolean
        // field-ref: okhttp3.internal.http2.Http2Writer->sink:okio.BufferedSink
        // invoke: okio.BufferedSink.flush():void
        // invoke: java.io.IOException.<init>(java.lang.String):void
    }
    public frameHeader(int, int, byte, byte):void {
        // registers=8, insnsUnits=94, instructions=48, tries=0
        // const-string: "reserved bit set: %s"
        // const-string: "FRAME_SIZE_ERROR length > %d: %d"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: okhttp3.internal.http2.Http2Writer->logger:java.util.logging.Logger
        // field-ref: java.util.logging.Level->FINE:java.util.logging.Level
        // field-ref: okhttp3.internal.http2.Http2Writer->maxFrameSize:int
        // field-ref: okhttp3.internal.http2.Http2Writer->sink:okio.BufferedSink
        // field-ref: okhttp3.internal.http2.Http2Writer->sink:okio.BufferedSink
        // field-ref: okhttp3.internal.http2.Http2Writer->sink:okio.BufferedSink
        // field-ref: okhttp3.internal.http2.Http2Writer->sink:okio.BufferedSink
        // invoke: java.util.logging.Logger.isLoggable(java.util.logging.Level):boolean
        // invoke: okhttp3.internal.http2.Http2.frameLog(boolean, int, int, byte, byte):java.lang.String
        // invoke: java.util.logging.Logger.fine(java.lang.String):void
        // invoke: okhttp3.internal.http2.Http2Writer.writeMedium(okio.BufferedSink, int):void
        // invoke: okio.BufferedSink.writeByte(int):okio.BufferedSink
        // invoke: okio.BufferedSink.writeByte(int):okio.BufferedSink
        // invoke: okio.BufferedSink.writeInt(int):okio.BufferedSink
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: okhttp3.internal.http2.Http2.illegalArgument(java.lang.String, java.lang.Object[]):java.lang.IllegalArgumentException
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: okhttp3.internal.http2.Http2.illegalArgument(java.lang.String, java.lang.Object[]):java.lang.IllegalArgumentException
    }
    public goAway(int, okhttp3.internal.http2.ErrorCode, byte[]):void {
        // registers=7, insnsUnits=65, instructions=36, tries=2
        // const-string: "errorCode.httpCode == -1"
        // const-string: "closed"
        // type-ref: java.lang.Object[]
        // type-ref: java.io.IOException
        // field-ref: okhttp3.internal.http2.Http2Writer->closed:boolean
        // field-ref: okhttp3.internal.http2.ErrorCode->httpCode:int
        // field-ref: okhttp3.internal.http2.Http2Writer->sink:okio.BufferedSink
        // field-ref: okhttp3.internal.http2.Http2Writer->sink:okio.BufferedSink
        // field-ref: okhttp3.internal.http2.ErrorCode->httpCode:int
        // field-ref: okhttp3.internal.http2.Http2Writer->sink:okio.BufferedSink
        // field-ref: okhttp3.internal.http2.Http2Writer->sink:okio.BufferedSink
        // invoke: okhttp3.internal.http2.Http2Writer.frameHeader(int, int, byte, byte):void
        // invoke: okio.BufferedSink.writeInt(int):okio.BufferedSink
        // invoke: okio.BufferedSink.writeInt(int):okio.BufferedSink
        // invoke: okio.BufferedSink.write(byte[]):okio.BufferedSink
        // invoke: okio.BufferedSink.flush():void
        // invoke: okhttp3.internal.http2.Http2.illegalArgument(java.lang.String, java.lang.Object[]):java.lang.IllegalArgumentException
        // invoke: java.io.IOException.<init>(java.lang.String):void
    }
    public headers(int, java.util.List):void {
        // registers=4, insnsUnits=22, instructions=14, tries=2
        // const-string: "closed"
        // type-ref: java.io.IOException
        // field-ref: okhttp3.internal.http2.Http2Writer->closed:boolean
        // invoke: okhttp3.internal.http2.Http2Writer.headers(boolean, int, java.util.List):void
        // invoke: java.io.IOException.<init>(java.lang.String):void
    }
    headers(boolean, int, java.util.List):void {
        // registers=9, insnsUnits=64, instructions=35, tries=0
        // const-string: "closed"
        // type-ref: java.io.IOException
        // field-ref: okhttp3.internal.http2.Http2Writer->closed:boolean
        // field-ref: okhttp3.internal.http2.Http2Writer->hpackWriter:okhttp3.internal.http2.Hpack$Writer
        // field-ref: okhttp3.internal.http2.Http2Writer->hpackBuffer:okio.Buffer
        // field-ref: okhttp3.internal.http2.Http2Writer->maxFrameSize:int
        // field-ref: okhttp3.internal.http2.Http2Writer->sink:okio.BufferedSink
        // field-ref: okhttp3.internal.http2.Http2Writer->hpackBuffer:okio.Buffer
        // invoke: okhttp3.internal.http2.Hpack$Writer.writeHeaders(java.util.List):void
        // invoke: okio.Buffer.size():long
        // invoke: java.lang.Math.min(long, long):long
        // invoke: okhttp3.internal.http2.Http2Writer.frameHeader(int, int, byte, byte):void
        // invoke: okio.BufferedSink.write(okio.Buffer, long):void
        // invoke: okhttp3.internal.http2.Http2Writer.writeContinuationFrames(int, long):void
        // invoke: java.io.IOException.<init>(java.lang.String):void
    }
    public maxDataLength():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: okhttp3.internal.http2.Http2Writer->maxFrameSize:int
    }
    public ping(boolean, int, int):void {
        // registers=7, insnsUnits=45, instructions=26, tries=2
        // const-string: "closed"
        // type-ref: java.io.IOException
        // field-ref: okhttp3.internal.http2.Http2Writer->closed:boolean
        // field-ref: okhttp3.internal.http2.Http2Writer->sink:okio.BufferedSink
        // field-ref: okhttp3.internal.http2.Http2Writer->sink:okio.BufferedSink
        // field-ref: okhttp3.internal.http2.Http2Writer->sink:okio.BufferedSink
        // invoke: okhttp3.internal.http2.Http2Writer.frameHeader(int, int, byte, byte):void
        // invoke: okio.BufferedSink.writeInt(int):okio.BufferedSink
        // invoke: okio.BufferedSink.writeInt(int):okio.BufferedSink
        // invoke: okio.BufferedSink.flush():void
        // invoke: java.io.IOException.<init>(java.lang.String):void
    }
    public pushPromise(int, int, java.util.List):void {
        // registers=11, insnsUnits=76, instructions=44, tries=2
        // const-string: "closed"
        // type-ref: java.io.IOException
        // field-ref: okhttp3.internal.http2.Http2Writer->closed:boolean
        // field-ref: okhttp3.internal.http2.Http2Writer->hpackWriter:okhttp3.internal.http2.Hpack$Writer
        // field-ref: okhttp3.internal.http2.Http2Writer->hpackBuffer:okio.Buffer
        // field-ref: okhttp3.internal.http2.Http2Writer->maxFrameSize:int
        // field-ref: okhttp3.internal.http2.Http2Writer->sink:okio.BufferedSink
        // field-ref: okhttp3.internal.http2.Http2Writer->sink:okio.BufferedSink
        // field-ref: okhttp3.internal.http2.Http2Writer->hpackBuffer:okio.Buffer
        // invoke: okhttp3.internal.http2.Hpack$Writer.writeHeaders(java.util.List):void
        // invoke: okio.Buffer.size():long
        // invoke: java.lang.Math.min(long, long):long
        // invoke: okhttp3.internal.http2.Http2Writer.frameHeader(int, int, byte, byte):void
        // invoke: okio.BufferedSink.writeInt(int):okio.BufferedSink
        // invoke: okio.BufferedSink.write(okio.Buffer, long):void
        // invoke: okhttp3.internal.http2.Http2Writer.writeContinuationFrames(int, long):void
        // invoke: java.io.IOException.<init>(java.lang.String):void
    }
    public rstStream(int, okhttp3.internal.http2.ErrorCode):void {
        // registers=6, insnsUnits=47, instructions=27, tries=2
        // const-string: "closed"
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.io.IOException
        // field-ref: okhttp3.internal.http2.Http2Writer->closed:boolean
        // field-ref: okhttp3.internal.http2.ErrorCode->httpCode:int
        // field-ref: okhttp3.internal.http2.Http2Writer->sink:okio.BufferedSink
        // field-ref: okhttp3.internal.http2.ErrorCode->httpCode:int
        // field-ref: okhttp3.internal.http2.Http2Writer->sink:okio.BufferedSink
        // invoke: okhttp3.internal.http2.Http2Writer.frameHeader(int, int, byte, byte):void
        // invoke: okio.BufferedSink.writeInt(int):okio.BufferedSink
        // invoke: okio.BufferedSink.flush():void
        // invoke: java.lang.IllegalArgumentException.<init>():void
        // invoke: java.io.IOException.<init>(java.lang.String):void
    }
    public settings(okhttp3.internal.http2.Settings):void {
        // registers=6, insnsUnits=74, instructions=44, tries=2
        // const-string: "closed"
        // type-ref: java.io.IOException
        // field-ref: okhttp3.internal.http2.Http2Writer->closed:boolean
        // field-ref: okhttp3.internal.http2.Http2Writer->sink:okio.BufferedSink
        // field-ref: okhttp3.internal.http2.Http2Writer->sink:okio.BufferedSink
        // field-ref: okhttp3.internal.http2.Http2Writer->sink:okio.BufferedSink
        // invoke: okhttp3.internal.http2.Settings.size():int
        // invoke: okhttp3.internal.http2.Http2Writer.frameHeader(int, int, byte, byte):void
        // invoke: okhttp3.internal.http2.Settings.isSet(int):boolean
        // invoke: okio.BufferedSink.writeShort(int):okio.BufferedSink
        // invoke: okhttp3.internal.http2.Settings.get(int):int
        // invoke: okio.BufferedSink.writeInt(int):okio.BufferedSink
        // invoke: okio.BufferedSink.flush():void
        // invoke: java.io.IOException.<init>(java.lang.String):void
    }
    public synReply(boolean, int, java.util.List):void {
        // registers=5, insnsUnits=21, instructions=13, tries=2
        // const-string: "closed"
        // type-ref: java.io.IOException
        // field-ref: okhttp3.internal.http2.Http2Writer->closed:boolean
        // invoke: okhttp3.internal.http2.Http2Writer.headers(boolean, int, java.util.List):void
        // invoke: java.io.IOException.<init>(java.lang.String):void
    }
    public synStream(boolean, int, int, java.util.List):void {
        // registers=5, insnsUnits=21, instructions=13, tries=2
        // const-string: "closed"
        // type-ref: java.io.IOException
        // field-ref: okhttp3.internal.http2.Http2Writer->closed:boolean
        // invoke: okhttp3.internal.http2.Http2Writer.headers(boolean, int, java.util.List):void
        // invoke: java.io.IOException.<init>(java.lang.String):void
    }
    public windowUpdate(int, long):void {
        // registers=8, insnsUnits=65, instructions=36, tries=2
        // const-string: "windowSizeIncrement == 0 || windowSizeIncrement > 0x7fffffffL: %s"
        // const-string: "closed"
        // type-ref: java.lang.Object[]
        // type-ref: java.io.IOException
        // field-ref: okhttp3.internal.http2.Http2Writer->closed:boolean
        // field-ref: okhttp3.internal.http2.Http2Writer->sink:okio.BufferedSink
        // field-ref: okhttp3.internal.http2.Http2Writer->sink:okio.BufferedSink
        // invoke: okhttp3.internal.http2.Http2Writer.frameHeader(int, int, byte, byte):void
        // invoke: okio.BufferedSink.writeInt(int):okio.BufferedSink
        // invoke: okio.BufferedSink.flush():void
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: okhttp3.internal.http2.Http2.illegalArgument(java.lang.String, java.lang.Object[]):java.lang.IllegalArgumentException
        // invoke: java.io.IOException.<init>(java.lang.String):void
    }
}
