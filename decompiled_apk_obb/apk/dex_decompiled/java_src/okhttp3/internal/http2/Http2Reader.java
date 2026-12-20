package okhttp3.internal.http2;
// SourceFile: Http2Reader.java from classes2.dex
final class Http2Reader implements java.io.Closeable {
    static final java.util.logging.Logger logger;
    private final boolean client;
    private final okhttp3.internal.http2.Http2Reader$ContinuationSource continuation;
    final okhttp3.internal.http2.Hpack$Reader hpackReader;
    private final okio.BufferedSource source;

    static <clinit>():void {
        // registers=1, insnsUnits=13, instructions=7, tries=0
        // type-ref: okhttp3.internal.http2.Http2
        // field-ref: okhttp3.internal.http2.Http2Reader->logger:java.util.logging.Logger
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.util.logging.Logger.getLogger(java.lang.String):java.util.logging.Logger
    }
    <init>(okio.BufferedSource, boolean):void {
        // registers=4, insnsUnits=24, instructions=11, tries=0
        // type-ref: okhttp3.internal.http2.Http2Reader$ContinuationSource
        // type-ref: okhttp3.internal.http2.Hpack$Reader
        // field-ref: okhttp3.internal.http2.Http2Reader->source:okio.BufferedSource
        // field-ref: okhttp3.internal.http2.Http2Reader->client:boolean
        // field-ref: okhttp3.internal.http2.Http2Reader->continuation:okhttp3.internal.http2.Http2Reader$ContinuationSource
        // field-ref: okhttp3.internal.http2.Http2Reader->hpackReader:okhttp3.internal.http2.Hpack$Reader
        // invoke: java.lang.Object.<init>():void
        // invoke: okhttp3.internal.http2.Http2Reader$ContinuationSource.<init>(okio.BufferedSource):void
        // invoke: okhttp3.internal.http2.Hpack$Reader.<init>(int, okio.Source):void
    }
    static lengthWithoutPadding(int, byte, short):int {
        // registers=4, insnsUnits=35, instructions=21, tries=0
        // const-string: "PROTOCOL_ERROR padding %s > remaining length %s"
        // type-ref: java.lang.Object[]
        // invoke: java.lang.Short.valueOf(short):java.lang.Short
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: okhttp3.internal.http2.Http2.ioException(java.lang.String, java.lang.Object[]):java.io.IOException
    }
    private readData(okhttp3.internal.http2.Http2Reader$Handler, int, byte, int):void {
        // registers=9, insnsUnits=66, instructions=38, tries=0
        // const-string: "PROTOCOL_ERROR: FLAG_COMPRESSED without SETTINGS_COMPRESS_DATA"
        // const-string: "PROTOCOL_ERROR: TYPE_DATA streamId == 0"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: okhttp3.internal.http2.Http2Reader->source:okio.BufferedSource
        // field-ref: okhttp3.internal.http2.Http2Reader->source:okio.BufferedSource
        // field-ref: okhttp3.internal.http2.Http2Reader->source:okio.BufferedSource
        // invoke: okio.BufferedSource.readByte():byte
        // invoke: okhttp3.internal.http2.Http2Reader.lengthWithoutPadding(int, byte, short):int
        // invoke: okhttp3.internal.http2.Http2Reader$Handler.data(boolean, int, okio.BufferedSource, int):void
        // invoke: okio.BufferedSource.skip(long):void
        // invoke: okhttp3.internal.http2.Http2.ioException(java.lang.String, java.lang.Object[]):java.io.IOException
        // invoke: okhttp3.internal.http2.Http2.ioException(java.lang.String, java.lang.Object[]):java.io.IOException
    }
    private readGoAway(okhttp3.internal.http2.Http2Reader$Handler, int, byte, int):void {
        // registers=8, insnsUnits=81, instructions=44, tries=0
        // const-string: "TYPE_GOAWAY unexpected error code: %d"
        // const-string: "TYPE_GOAWAY streamId != 0"
        // const-string: "TYPE_GOAWAY length < 8: %s"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: okhttp3.internal.http2.Http2Reader->source:okio.BufferedSource
        // field-ref: okhttp3.internal.http2.Http2Reader->source:okio.BufferedSource
        // field-ref: okio.ByteString->EMPTY:okio.ByteString
        // field-ref: okhttp3.internal.http2.Http2Reader->source:okio.BufferedSource
        // invoke: okio.BufferedSource.readInt():int
        // invoke: okio.BufferedSource.readInt():int
        // invoke: okhttp3.internal.http2.ErrorCode.fromHttp2(int):okhttp3.internal.http2.ErrorCode
        // invoke: okio.BufferedSource.readByteString(long):okio.ByteString
        // invoke: okhttp3.internal.http2.Http2Reader$Handler.goAway(int, okhttp3.internal.http2.ErrorCode, okio.ByteString):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: okhttp3.internal.http2.Http2.ioException(java.lang.String, java.lang.Object[]):java.io.IOException
        // invoke: okhttp3.internal.http2.Http2.ioException(java.lang.String, java.lang.Object[]):java.io.IOException
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: okhttp3.internal.http2.Http2.ioException(java.lang.String, java.lang.Object[]):java.io.IOException
    }
    private readHeaderBlock(int, short, byte, int):java.util.List {
        // registers=6, insnsUnits=30, instructions=15, tries=0
        // field-ref: okhttp3.internal.http2.Http2Reader->continuation:okhttp3.internal.http2.Http2Reader$ContinuationSource
        // field-ref: okhttp3.internal.http2.Http2Reader$ContinuationSource->left:int
        // field-ref: okhttp3.internal.http2.Http2Reader$ContinuationSource->length:int
        // field-ref: okhttp3.internal.http2.Http2Reader->continuation:okhttp3.internal.http2.Http2Reader$ContinuationSource
        // field-ref: okhttp3.internal.http2.Http2Reader$ContinuationSource->padding:short
        // field-ref: okhttp3.internal.http2.Http2Reader->continuation:okhttp3.internal.http2.Http2Reader$ContinuationSource
        // field-ref: okhttp3.internal.http2.Http2Reader$ContinuationSource->flags:byte
        // field-ref: okhttp3.internal.http2.Http2Reader->continuation:okhttp3.internal.http2.Http2Reader$ContinuationSource
        // field-ref: okhttp3.internal.http2.Http2Reader$ContinuationSource->streamId:int
        // field-ref: okhttp3.internal.http2.Http2Reader->hpackReader:okhttp3.internal.http2.Hpack$Reader
        // field-ref: okhttp3.internal.http2.Http2Reader->hpackReader:okhttp3.internal.http2.Hpack$Reader
        // invoke: okhttp3.internal.http2.Hpack$Reader.readHeaders():void
        // invoke: okhttp3.internal.http2.Hpack$Reader.getAndResetHeaderList():java.util.List
    }
    private readHeaders(okhttp3.internal.http2.Http2Reader$Handler, int, byte, int):void {
        // registers=8, insnsUnits=54, instructions=30, tries=0
        // const-string: "PROTOCOL_ERROR: TYPE_HEADERS streamId == 0"
        // type-ref: java.lang.Object[]
        // field-ref: okhttp3.internal.http2.Http2Reader->source:okio.BufferedSource
        // invoke: okio.BufferedSource.readByte():byte
        // invoke: okhttp3.internal.http2.Http2Reader.readPriority(okhttp3.internal.http2.Http2Reader$Handler, int):void
        // invoke: okhttp3.internal.http2.Http2Reader.lengthWithoutPadding(int, byte, short):int
        // invoke: okhttp3.internal.http2.Http2Reader.readHeaderBlock(int, short, byte, int):java.util.List
        // invoke: okhttp3.internal.http2.Http2Reader$Handler.headers(boolean, int, int, java.util.List):void
        // invoke: okhttp3.internal.http2.Http2.ioException(java.lang.String, java.lang.Object[]):java.io.IOException
    }
    static readMedium(okio.BufferedSource):int {
        // registers=3, insnsUnits=25, instructions=14, tries=0
        // invoke: okio.BufferedSource.readByte():byte
        // invoke: okio.BufferedSource.readByte():byte
        // invoke: okio.BufferedSource.readByte():byte
    }
    private readPing(okhttp3.internal.http2.Http2Reader$Handler, int, byte, int):void {
        // registers=8, insnsUnits=52, instructions=29, tries=0
        // const-string: "TYPE_PING streamId != 0"
        // const-string: "TYPE_PING length != 8: %s"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: okhttp3.internal.http2.Http2Reader->source:okio.BufferedSource
        // field-ref: okhttp3.internal.http2.Http2Reader->source:okio.BufferedSource
        // invoke: okio.BufferedSource.readInt():int
        // invoke: okio.BufferedSource.readInt():int
        // invoke: okhttp3.internal.http2.Http2Reader$Handler.ping(boolean, int, int):void
        // invoke: okhttp3.internal.http2.Http2.ioException(java.lang.String, java.lang.Object[]):java.io.IOException
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: okhttp3.internal.http2.Http2.ioException(java.lang.String, java.lang.Object[]):java.io.IOException
    }
    private readPriority(okhttp3.internal.http2.Http2Reader$Handler, int):void {
        // registers=7, insnsUnits=32, instructions=19, tries=0
        // field-ref: okhttp3.internal.http2.Http2Reader->source:okio.BufferedSource
        // field-ref: okhttp3.internal.http2.Http2Reader->source:okio.BufferedSource
        // invoke: okio.BufferedSource.readInt():int
        // invoke: okio.BufferedSource.readByte():byte
        // invoke: okhttp3.internal.http2.Http2Reader$Handler.priority(int, int, int, boolean):void
    }
    private readPriority(okhttp3.internal.http2.Http2Reader$Handler, int, byte, int):void {
        // registers=6, insnsUnits=35, instructions=20, tries=0
        // const-string: "TYPE_PRIORITY streamId == 0"
        // const-string: "TYPE_PRIORITY length: %d != 5"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // invoke: okhttp3.internal.http2.Http2Reader.readPriority(okhttp3.internal.http2.Http2Reader$Handler, int):void
        // invoke: okhttp3.internal.http2.Http2.ioException(java.lang.String, java.lang.Object[]):java.io.IOException
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: okhttp3.internal.http2.Http2.ioException(java.lang.String, java.lang.Object[]):java.io.IOException
    }
    private readPushPromise(okhttp3.internal.http2.Http2Reader$Handler, int, byte, int):void {
        // registers=8, insnsUnits=49, instructions=26, tries=0
        // const-string: "PROTOCOL_ERROR: TYPE_PUSH_PROMISE streamId == 0"
        // type-ref: java.lang.Object[]
        // field-ref: okhttp3.internal.http2.Http2Reader->source:okio.BufferedSource
        // field-ref: okhttp3.internal.http2.Http2Reader->source:okio.BufferedSource
        // invoke: okio.BufferedSource.readByte():byte
        // invoke: okio.BufferedSource.readInt():int
        // invoke: okhttp3.internal.http2.Http2Reader.lengthWithoutPadding(int, byte, short):int
        // invoke: okhttp3.internal.http2.Http2Reader.readHeaderBlock(int, short, byte, int):java.util.List
        // invoke: okhttp3.internal.http2.Http2Reader$Handler.pushPromise(int, int, java.util.List):void
        // invoke: okhttp3.internal.http2.Http2.ioException(java.lang.String, java.lang.Object[]):java.io.IOException
    }
    private readRstStream(okhttp3.internal.http2.Http2Reader$Handler, int, byte, int):void {
        // registers=7, insnsUnits=62, instructions=34, tries=0
        // const-string: "TYPE_RST_STREAM unexpected error code: %d"
        // const-string: "TYPE_RST_STREAM streamId == 0"
        // const-string: "TYPE_RST_STREAM length: %d != 4"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: okhttp3.internal.http2.Http2Reader->source:okio.BufferedSource
        // invoke: okio.BufferedSource.readInt():int
        // invoke: okhttp3.internal.http2.ErrorCode.fromHttp2(int):okhttp3.internal.http2.ErrorCode
        // invoke: okhttp3.internal.http2.Http2Reader$Handler.rstStream(int, okhttp3.internal.http2.ErrorCode):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: okhttp3.internal.http2.Http2.ioException(java.lang.String, java.lang.Object[]):java.io.IOException
        // invoke: okhttp3.internal.http2.Http2.ioException(java.lang.String, java.lang.Object[]):java.io.IOException
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: okhttp3.internal.http2.Http2.ioException(java.lang.String, java.lang.Object[]):java.io.IOException
    }
    private readSettings(okhttp3.internal.http2.Http2Reader$Handler, int, byte, int):void {
        // registers=11, insnsUnits=153, instructions=87, tries=0
        // const-string: "FRAME_SIZE_ERROR ack frame should be empty!"
        // const-string: "PROTOCOL_ERROR SETTINGS_MAX_FRAME_SIZE: %s"
        // const-string: "PROTOCOL_ERROR SETTINGS_INITIAL_WINDOW_SIZE > 2^31 - 1"
        // const-string: "PROTOCOL_ERROR SETTINGS_ENABLE_PUSH != 0 or 1"
        // const-string: "TYPE_SETTINGS length %% 6 != 0: %s"
        // const-string: "TYPE_SETTINGS streamId != 0"
        // type-ref: java.lang.Object[]
        // type-ref: okhttp3.internal.http2.Settings
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: okhttp3.internal.http2.Http2Reader->source:okio.BufferedSource
        // field-ref: okhttp3.internal.http2.Http2Reader->source:okio.BufferedSource
        // invoke: okhttp3.internal.http2.Http2Reader$Handler.ackSettings():void
        // invoke: okhttp3.internal.http2.Http2.ioException(java.lang.String, java.lang.Object[]):java.io.IOException
        // invoke: okhttp3.internal.http2.Settings.<init>():void
        // invoke: okio.BufferedSource.readShort():short
        // invoke: okio.BufferedSource.readInt():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: okhttp3.internal.http2.Http2.ioException(java.lang.String, java.lang.Object[]):java.io.IOException
        // invoke: okhttp3.internal.http2.Http2.ioException(java.lang.String, java.lang.Object[]):java.io.IOException
        // invoke: okhttp3.internal.http2.Http2.ioException(java.lang.String, java.lang.Object[]):java.io.IOException
        // invoke: okhttp3.internal.http2.Settings.set(int, int):okhttp3.internal.http2.Settings
        // invoke: okhttp3.internal.http2.Http2Reader$Handler.settings(boolean, okhttp3.internal.http2.Settings):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: okhttp3.internal.http2.Http2.ioException(java.lang.String, java.lang.Object[]):java.io.IOException
        // invoke: okhttp3.internal.http2.Http2.ioException(java.lang.String, java.lang.Object[]):java.io.IOException
    }
    private readWindowUpdate(okhttp3.internal.http2.Http2Reader$Handler, int, byte, int):void {
        // registers=10, insnsUnits=56, instructions=31, tries=0
        // const-string: "windowSizeIncrement was 0"
        // const-string: "TYPE_WINDOW_UPDATE length !=4: %s"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: okhttp3.internal.http2.Http2Reader->source:okio.BufferedSource
        // invoke: okio.BufferedSource.readInt():int
        // invoke: okhttp3.internal.http2.Http2Reader$Handler.windowUpdate(int, long):void
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: okhttp3.internal.http2.Http2.ioException(java.lang.String, java.lang.Object[]):java.io.IOException
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: okhttp3.internal.http2.Http2.ioException(java.lang.String, java.lang.Object[]):java.io.IOException
    }
    public close():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: okhttp3.internal.http2.Http2Reader->source:okio.BufferedSource
        // invoke: okio.BufferedSource.close():void
    }
    public nextFrame(boolean, okhttp3.internal.http2.Http2Reader$Handler):boolean {
        // registers=9, insnsUnits=172, instructions=79, tries=1
        // const-string: "Expected a SETTINGS frame but was %s"
        // const-string: "FRAME_SIZE_ERROR: %s"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: okhttp3.internal.http2.Http2Reader->source:okio.BufferedSource
        // field-ref: okhttp3.internal.http2.Http2Reader->source:okio.BufferedSource
        // field-ref: okhttp3.internal.http2.Http2Reader->source:okio.BufferedSource
        // field-ref: okhttp3.internal.http2.Http2Reader->source:okio.BufferedSource
        // field-ref: okhttp3.internal.http2.Http2Reader->source:okio.BufferedSource
        // field-ref: okhttp3.internal.http2.Http2Reader->logger:java.util.logging.Logger
        // field-ref: java.util.logging.Level->FINE:java.util.logging.Level
        // field-ref: okhttp3.internal.http2.Http2Reader->source:okio.BufferedSource
        // invoke: okio.BufferedSource.require(long):void
        // invoke: okhttp3.internal.http2.Http2Reader.readMedium(okio.BufferedSource):int
        // invoke: okio.BufferedSource.readByte():byte
        // invoke: java.lang.Byte.valueOf(byte):java.lang.Byte
        // invoke: okhttp3.internal.http2.Http2.ioException(java.lang.String, java.lang.Object[]):java.io.IOException
        // invoke: okio.BufferedSource.readByte():byte
        // invoke: okio.BufferedSource.readInt():int
        // invoke: java.util.logging.Logger.isLoggable(java.util.logging.Level):boolean
        // invoke: okhttp3.internal.http2.Http2.frameLog(boolean, int, int, byte, byte):java.lang.String
        // invoke: java.util.logging.Logger.fine(java.lang.String):void
        // invoke: okio.BufferedSource.skip(long):void
        // invoke: okhttp3.internal.http2.Http2Reader.readWindowUpdate(okhttp3.internal.http2.Http2Reader$Handler, int, byte, int):void
        // invoke: okhttp3.internal.http2.Http2Reader.readGoAway(okhttp3.internal.http2.Http2Reader$Handler, int, byte, int):void
        // invoke: okhttp3.internal.http2.Http2Reader.readPing(okhttp3.internal.http2.Http2Reader$Handler, int, byte, int):void
        // invoke: okhttp3.internal.http2.Http2Reader.readPushPromise(okhttp3.internal.http2.Http2Reader$Handler, int, byte, int):void
        // invoke: okhttp3.internal.http2.Http2Reader.readSettings(okhttp3.internal.http2.Http2Reader$Handler, int, byte, int):void
        // invoke: okhttp3.internal.http2.Http2Reader.readRstStream(okhttp3.internal.http2.Http2Reader$Handler, int, byte, int):void
        // invoke: okhttp3.internal.http2.Http2Reader.readPriority(okhttp3.internal.http2.Http2Reader$Handler, int, byte, int):void
        // invoke: okhttp3.internal.http2.Http2Reader.readHeaders(okhttp3.internal.http2.Http2Reader$Handler, int, byte, int):void
        // invoke: okhttp3.internal.http2.Http2Reader.readData(okhttp3.internal.http2.Http2Reader$Handler, int, byte, int):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: okhttp3.internal.http2.Http2.ioException(java.lang.String, java.lang.Object[]):java.io.IOException
    }
    public readConnectionPreface(okhttp3.internal.http2.Http2Reader$Handler):void {
        // registers=7, insnsUnits=86, instructions=46, tries=0
        // const-string: "Required SETTINGS preface not received"
        // const-string: "<< CONNECTION %s"
        // const-string: "Expected a connection header but was %s"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: okhttp3.internal.http2.Http2Reader->client:boolean
        // field-ref: okhttp3.internal.http2.Http2Reader->source:okio.BufferedSource
        // field-ref: okhttp3.internal.http2.Http2->CONNECTION_PREFACE:okio.ByteString
        // field-ref: okhttp3.internal.http2.Http2Reader->logger:java.util.logging.Logger
        // field-ref: java.util.logging.Level->FINE:java.util.logging.Level
        // field-ref: okhttp3.internal.http2.Http2->CONNECTION_PREFACE:okio.ByteString
        // invoke: okhttp3.internal.http2.Http2Reader.nextFrame(boolean, okhttp3.internal.http2.Http2Reader$Handler):boolean
        // invoke: okhttp3.internal.http2.Http2.ioException(java.lang.String, java.lang.Object[]):java.io.IOException
        // invoke: okio.ByteString.size():int
        // invoke: okio.BufferedSource.readByteString(long):okio.ByteString
        // invoke: java.util.logging.Logger.isLoggable(java.util.logging.Level):boolean
        // invoke: okio.ByteString.hex():java.lang.String
        // invoke: okhttp3.internal.Util.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: java.util.logging.Logger.fine(java.lang.String):void
        // invoke: okio.ByteString.equals(java.lang.Object):boolean
        // invoke: okio.ByteString.utf8():java.lang.String
        // invoke: okhttp3.internal.http2.Http2.ioException(java.lang.String, java.lang.Object[]):java.io.IOException
    }
}
