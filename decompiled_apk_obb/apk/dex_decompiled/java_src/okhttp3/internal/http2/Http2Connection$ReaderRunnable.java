package okhttp3.internal.http2;
// SourceFile: Http2Connection.java from classes2.dex
class Http2Connection$ReaderRunnable extends okhttp3.internal.NamedRunnable implements okhttp3.internal.http2.Http2Reader$Handler {
    final okhttp3.internal.http2.Http2Reader reader;
    final okhttp3.internal.http2.Http2Connection this$0;

    <init>(okhttp3.internal.http2.Http2Connection, okhttp3.internal.http2.Http2Reader):void {
        // registers=5, insnsUnits=18, instructions=10, tries=0
        // const-string: "OkHttp %s"
        // type-ref: java.lang.Object[]
        // field-ref: okhttp3.internal.http2.Http2Connection$ReaderRunnable->this$0:okhttp3.internal.http2.Http2Connection
        // field-ref: okhttp3.internal.http2.Http2Connection->hostname:java.lang.String
        // field-ref: okhttp3.internal.http2.Http2Connection$ReaderRunnable->reader:okhttp3.internal.http2.Http2Reader
        // invoke: okhttp3.internal.NamedRunnable.<init>(java.lang.String, java.lang.Object[]):void
    }
    public ackSettings():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public alternateService(int, java.lang.String, okio.ByteString, java.lang.String, int, long):void {
        // registers=8, insnsUnits=1, instructions=1, tries=0
    }
    applyAndAckSettings(boolean, okhttp3.internal.http2.Settings):void {
        // registers=8, insnsUnits=157, instructions=90, tries=7
        // const-string: "OkHttp %s settings"
        // type-ref: okhttp3.internal.http2.Http2Stream[]
        // type-ref: okhttp3.internal.http2.Http2Stream[]
        // type-ref: okhttp3.internal.http2.Http2Connection$ReaderRunnable$3
        // type-ref: java.lang.Object[]
        // field-ref: okhttp3.internal.http2.Http2Connection$ReaderRunnable->this$0:okhttp3.internal.http2.Http2Connection
        // field-ref: okhttp3.internal.http2.Http2Connection->writer:okhttp3.internal.http2.Http2Writer
        // field-ref: okhttp3.internal.http2.Http2Connection$ReaderRunnable->this$0:okhttp3.internal.http2.Http2Connection
        // field-ref: okhttp3.internal.http2.Http2Connection$ReaderRunnable->this$0:okhttp3.internal.http2.Http2Connection
        // field-ref: okhttp3.internal.http2.Http2Connection->peerSettings:okhttp3.internal.http2.Settings
        // field-ref: okhttp3.internal.http2.Http2Connection$ReaderRunnable->this$0:okhttp3.internal.http2.Http2Connection
        // field-ref: okhttp3.internal.http2.Http2Connection->peerSettings:okhttp3.internal.http2.Settings
        // field-ref: okhttp3.internal.http2.Http2Connection$ReaderRunnable->this$0:okhttp3.internal.http2.Http2Connection
        // field-ref: okhttp3.internal.http2.Http2Connection->peerSettings:okhttp3.internal.http2.Settings
        // field-ref: okhttp3.internal.http2.Http2Connection$ReaderRunnable->this$0:okhttp3.internal.http2.Http2Connection
        // field-ref: okhttp3.internal.http2.Http2Connection->peerSettings:okhttp3.internal.http2.Settings
        // field-ref: okhttp3.internal.http2.Http2Connection$ReaderRunnable->this$0:okhttp3.internal.http2.Http2Connection
        // field-ref: okhttp3.internal.http2.Http2Connection->streams:java.util.Map
        // field-ref: okhttp3.internal.http2.Http2Connection$ReaderRunnable->this$0:okhttp3.internal.http2.Http2Connection
        // field-ref: okhttp3.internal.http2.Http2Connection->streams:java.util.Map
        // field-ref: okhttp3.internal.http2.Http2Connection$ReaderRunnable->this$0:okhttp3.internal.http2.Http2Connection
        // field-ref: okhttp3.internal.http2.Http2Connection->streams:java.util.Map
        // field-ref: okhttp3.internal.http2.Http2Connection$ReaderRunnable->this$0:okhttp3.internal.http2.Http2Connection
        // field-ref: okhttp3.internal.http2.Http2Connection->writer:okhttp3.internal.http2.Http2Writer
        // field-ref: okhttp3.internal.http2.Http2Connection$ReaderRunnable->this$0:okhttp3.internal.http2.Http2Connection
        // field-ref: okhttp3.internal.http2.Http2Connection->peerSettings:okhttp3.internal.http2.Settings
        // field-ref: okhttp3.internal.http2.Http2Connection$ReaderRunnable->this$0:okhttp3.internal.http2.Http2Connection
        // field-ref: okhttp3.internal.http2.Http2Connection$ReaderRunnable->this$0:okhttp3.internal.http2.Http2Connection
        // field-ref: okhttp3.internal.http2.Http2Connection->hostname:java.lang.String
        // invoke: okhttp3.internal.http2.Settings.getInitialWindowSize():int
        // invoke: okhttp3.internal.http2.Settings.clear():void
        // invoke: okhttp3.internal.http2.Settings.merge(okhttp3.internal.http2.Settings):void
        // invoke: okhttp3.internal.http2.Settings.getInitialWindowSize():int
        // invoke: java.util.Map.isEmpty():boolean
        // invoke: java.util.Map.values():java.util.Collection
        // invoke: java.util.Map.size():int
        // invoke: java.util.Collection.toArray(java.lang.Object[]):java.lang.Object[]
        // invoke: okhttp3.internal.http2.Http2Writer.applyAndAckSettings(okhttp3.internal.http2.Settings):void
        // invoke: okhttp3.internal.http2.Http2Connection.access$000(okhttp3.internal.http2.Http2Connection):void
        // invoke: okhttp3.internal.http2.Http2Stream.addBytesToWriteWindow(long):void
        // invoke: okhttp3.internal.http2.Http2Connection.access$400():java.util.concurrent.ExecutorService
        // invoke: okhttp3.internal.http2.Http2Connection$ReaderRunnable$3.<init>(okhttp3.internal.http2.Http2Connection$ReaderRunnable, java.lang.String, java.lang.Object[]):void
        // invoke: java.util.concurrent.ExecutorService.execute(java.lang.Runnable):void
    }
    public data(boolean, int, okio.BufferedSource, int):void {
        // registers=7, insnsUnits=48, instructions=23, tries=0
        // field-ref: okhttp3.internal.http2.Http2Connection$ReaderRunnable->this$0:okhttp3.internal.http2.Http2Connection
        // field-ref: okhttp3.internal.http2.Http2Connection$ReaderRunnable->this$0:okhttp3.internal.http2.Http2Connection
        // field-ref: okhttp3.internal.http2.Http2Connection$ReaderRunnable->this$0:okhttp3.internal.http2.Http2Connection
        // field-ref: okhttp3.internal.http2.Http2Connection$ReaderRunnable->this$0:okhttp3.internal.http2.Http2Connection
        // field-ref: okhttp3.internal.http2.ErrorCode->PROTOCOL_ERROR:okhttp3.internal.http2.ErrorCode
        // field-ref: okhttp3.internal.http2.Http2Connection$ReaderRunnable->this$0:okhttp3.internal.http2.Http2Connection
        // invoke: okhttp3.internal.http2.Http2Connection.pushedStream(int):boolean
        // invoke: okhttp3.internal.http2.Http2Connection.pushDataLater(int, okio.BufferedSource, int, boolean):void
        // invoke: okhttp3.internal.http2.Http2Connection.getStream(int):okhttp3.internal.http2.Http2Stream
        // invoke: okhttp3.internal.http2.Http2Connection.writeSynResetLater(int, okhttp3.internal.http2.ErrorCode):void
        // invoke: okhttp3.internal.http2.Http2Connection.updateConnectionFlowControl(long):void
        // invoke: okio.BufferedSource.skip(long):void
        // invoke: okhttp3.internal.http2.Http2Stream.receiveData(okio.BufferedSource, int):void
        // invoke: okhttp3.internal.http2.Http2Stream.receiveFin():void
    }
    protected execute():void {
        // registers=5, insnsUnits=56, instructions=30, tries=5
        // field-ref: okhttp3.internal.http2.ErrorCode->INTERNAL_ERROR:okhttp3.internal.http2.ErrorCode
        // field-ref: okhttp3.internal.http2.ErrorCode->INTERNAL_ERROR:okhttp3.internal.http2.ErrorCode
        // field-ref: okhttp3.internal.http2.Http2Connection$ReaderRunnable->reader:okhttp3.internal.http2.Http2Reader
        // field-ref: okhttp3.internal.http2.Http2Connection$ReaderRunnable->reader:okhttp3.internal.http2.Http2Reader
        // field-ref: okhttp3.internal.http2.ErrorCode->NO_ERROR:okhttp3.internal.http2.ErrorCode
        // field-ref: okhttp3.internal.http2.ErrorCode->CANCEL:okhttp3.internal.http2.ErrorCode
        // field-ref: okhttp3.internal.http2.Http2Connection$ReaderRunnable->this$0:okhttp3.internal.http2.Http2Connection
        // field-ref: okhttp3.internal.http2.ErrorCode->PROTOCOL_ERROR:okhttp3.internal.http2.ErrorCode
        // field-ref: okhttp3.internal.http2.ErrorCode->PROTOCOL_ERROR:okhttp3.internal.http2.ErrorCode
        // field-ref: okhttp3.internal.http2.Http2Connection$ReaderRunnable->this$0:okhttp3.internal.http2.Http2Connection
        // field-ref: okhttp3.internal.http2.Http2Connection$ReaderRunnable->reader:okhttp3.internal.http2.Http2Reader
        // field-ref: okhttp3.internal.http2.Http2Connection$ReaderRunnable->this$0:okhttp3.internal.http2.Http2Connection
        // field-ref: okhttp3.internal.http2.Http2Connection$ReaderRunnable->reader:okhttp3.internal.http2.Http2Reader
        // invoke: okhttp3.internal.http2.Http2Reader.readConnectionPreface(okhttp3.internal.http2.Http2Reader$Handler):void
        // invoke: okhttp3.internal.http2.Http2Reader.nextFrame(boolean, okhttp3.internal.http2.Http2Reader$Handler):boolean
        // invoke: okhttp3.internal.http2.Http2Connection.close(okhttp3.internal.http2.ErrorCode, okhttp3.internal.http2.ErrorCode):void
        // invoke: okhttp3.internal.Util.closeQuietly(java.io.Closeable):void
        // invoke: okhttp3.internal.http2.Http2Connection.close(okhttp3.internal.http2.ErrorCode, okhttp3.internal.http2.ErrorCode):void
        // invoke: okhttp3.internal.Util.closeQuietly(java.io.Closeable):void
    }
    public goAway(int, okhttp3.internal.http2.ErrorCode, okio.ByteString):void {
        // registers=7, insnsUnits=78, instructions=43, tries=2
        // type-ref: okhttp3.internal.http2.Http2Stream[]
        // type-ref: okhttp3.internal.http2.Http2Stream[]
        // field-ref: okhttp3.internal.http2.Http2Connection$ReaderRunnable->this$0:okhttp3.internal.http2.Http2Connection
        // field-ref: okhttp3.internal.http2.Http2Connection$ReaderRunnable->this$0:okhttp3.internal.http2.Http2Connection
        // field-ref: okhttp3.internal.http2.Http2Connection->streams:java.util.Map
        // field-ref: okhttp3.internal.http2.Http2Connection$ReaderRunnable->this$0:okhttp3.internal.http2.Http2Connection
        // field-ref: okhttp3.internal.http2.Http2Connection->streams:java.util.Map
        // field-ref: okhttp3.internal.http2.Http2Connection$ReaderRunnable->this$0:okhttp3.internal.http2.Http2Connection
        // field-ref: okhttp3.internal.http2.ErrorCode->REFUSED_STREAM:okhttp3.internal.http2.ErrorCode
        // field-ref: okhttp3.internal.http2.Http2Connection$ReaderRunnable->this$0:okhttp3.internal.http2.Http2Connection
        // invoke: okio.ByteString.size():int
        // invoke: java.util.Map.values():java.util.Collection
        // invoke: java.util.Map.size():int
        // invoke: java.util.Collection.toArray(java.lang.Object[]):java.lang.Object[]
        // invoke: okhttp3.internal.http2.Http2Connection.access$302(okhttp3.internal.http2.Http2Connection, boolean):boolean
        // invoke: okhttp3.internal.http2.Http2Stream.getId():int
        // invoke: okhttp3.internal.http2.Http2Stream.isLocallyInitiated():boolean
        // invoke: okhttp3.internal.http2.Http2Stream.receiveRstStream(okhttp3.internal.http2.ErrorCode):void
        // invoke: okhttp3.internal.http2.Http2Stream.getId():int
        // invoke: okhttp3.internal.http2.Http2Connection.removeStream(int):okhttp3.internal.http2.Http2Stream
    }
    public headers(boolean, int, int, java.util.List):void {
        // registers=14, insnsUnits=130, instructions=73, tries=2
        // const-string: "OkHttp %s stream %d"
        // type-ref: okhttp3.internal.http2.Http2Stream
        // type-ref: okhttp3.internal.http2.Http2Connection$ReaderRunnable$1
        // type-ref: java.lang.Object[]
        // field-ref: okhttp3.internal.http2.Http2Connection$ReaderRunnable->this$0:okhttp3.internal.http2.Http2Connection
        // field-ref: okhttp3.internal.http2.Http2Connection$ReaderRunnable->this$0:okhttp3.internal.http2.Http2Connection
        // field-ref: okhttp3.internal.http2.Http2Connection$ReaderRunnable->this$0:okhttp3.internal.http2.Http2Connection
        // field-ref: okhttp3.internal.http2.Http2Connection$ReaderRunnable->this$0:okhttp3.internal.http2.Http2Connection
        // field-ref: okhttp3.internal.http2.Http2Connection$ReaderRunnable->this$0:okhttp3.internal.http2.Http2Connection
        // field-ref: okhttp3.internal.http2.Http2Connection$ReaderRunnable->this$0:okhttp3.internal.http2.Http2Connection
        // field-ref: okhttp3.internal.http2.Http2Connection->lastGoodStreamId:int
        // field-ref: okhttp3.internal.http2.Http2Connection$ReaderRunnable->this$0:okhttp3.internal.http2.Http2Connection
        // field-ref: okhttp3.internal.http2.Http2Connection->nextStreamId:int
        // field-ref: okhttp3.internal.http2.Http2Connection$ReaderRunnable->this$0:okhttp3.internal.http2.Http2Connection
        // field-ref: okhttp3.internal.http2.Http2Connection$ReaderRunnable->this$0:okhttp3.internal.http2.Http2Connection
        // field-ref: okhttp3.internal.http2.Http2Connection->lastGoodStreamId:int
        // field-ref: okhttp3.internal.http2.Http2Connection$ReaderRunnable->this$0:okhttp3.internal.http2.Http2Connection
        // field-ref: okhttp3.internal.http2.Http2Connection->streams:java.util.Map
        // field-ref: okhttp3.internal.http2.Http2Connection$ReaderRunnable->this$0:okhttp3.internal.http2.Http2Connection
        // field-ref: okhttp3.internal.http2.Http2Connection->hostname:java.lang.String
        // invoke: okhttp3.internal.http2.Http2Connection.pushedStream(int):boolean
        // invoke: okhttp3.internal.http2.Http2Connection.pushHeadersLater(int, java.util.List, boolean):void
        // invoke: okhttp3.internal.http2.Http2Connection.getStream(int):okhttp3.internal.http2.Http2Stream
        // invoke: okhttp3.internal.http2.Http2Connection.access$300(okhttp3.internal.http2.Http2Connection):boolean
        // invoke: okhttp3.internal.Util.toHeaders(java.util.List):okhttp3.Headers
        // invoke: okhttp3.internal.http2.Http2Stream.<init>(int, okhttp3.internal.http2.Http2Connection, boolean, boolean, okhttp3.Headers):void
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: okhttp3.internal.http2.Http2Connection.access$400():java.util.concurrent.ExecutorService
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: okhttp3.internal.http2.Http2Connection$ReaderRunnable$1.<init>(okhttp3.internal.http2.Http2Connection$ReaderRunnable, java.lang.String, java.lang.Object[], okhttp3.internal.http2.Http2Stream):void
        // invoke: java.util.concurrent.ExecutorService.execute(java.lang.Runnable):void
        // invoke: okhttp3.internal.http2.Http2Stream.receiveHeaders(java.util.List):void
        // invoke: okhttp3.internal.http2.Http2Stream.receiveFin():void
    }
    public ping(boolean, int, int):void {
        // registers=7, insnsUnits=59, instructions=33, tries=2
        // type-ref: okhttp3.internal.http2.Http2Connection$PingRunnable
        // field-ref: okhttp3.internal.http2.Http2Connection$ReaderRunnable->this$0:okhttp3.internal.http2.Http2Connection
        // field-ref: okhttp3.internal.http2.Http2Connection$ReaderRunnable->this$0:okhttp3.internal.http2.Http2Connection
        // field-ref: okhttp3.internal.http2.Http2Connection$ReaderRunnable->this$0:okhttp3.internal.http2.Http2Connection
        // field-ref: okhttp3.internal.http2.Http2Connection$ReaderRunnable->this$0:okhttp3.internal.http2.Http2Connection
        // field-ref: okhttp3.internal.http2.Http2Connection$ReaderRunnable->this$0:okhttp3.internal.http2.Http2Connection
        // field-ref: okhttp3.internal.http2.Http2Connection$ReaderRunnable->this$0:okhttp3.internal.http2.Http2Connection
        // field-ref: okhttp3.internal.http2.Http2Connection$ReaderRunnable->this$0:okhttp3.internal.http2.Http2Connection
        // invoke: okhttp3.internal.http2.Http2Connection.access$108(okhttp3.internal.http2.Http2Connection):long
        // invoke: okhttp3.internal.http2.Http2Connection.access$608(okhttp3.internal.http2.Http2Connection):long
        // invoke: okhttp3.internal.http2.Http2Connection.access$708(okhttp3.internal.http2.Http2Connection):long
        // invoke: java.lang.Object.notifyAll():void
        // invoke: okhttp3.internal.http2.Http2Connection.access$500(okhttp3.internal.http2.Http2Connection):java.util.concurrent.ScheduledExecutorService
        // invoke: okhttp3.internal.http2.Http2Connection$PingRunnable.<init>(okhttp3.internal.http2.Http2Connection, boolean, int, int):void
        // invoke: java.util.concurrent.ScheduledExecutorService.execute(java.lang.Runnable):void
    }
    public priority(int, int, int, boolean):void {
        // registers=5, insnsUnits=1, instructions=1, tries=0
    }
    public pushPromise(int, int, java.util.List):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: okhttp3.internal.http2.Http2Connection$ReaderRunnable->this$0:okhttp3.internal.http2.Http2Connection
        // invoke: okhttp3.internal.http2.Http2Connection.pushRequestLater(int, java.util.List):void
    }
    public rstStream(int, okhttp3.internal.http2.ErrorCode):void {
        // registers=4, insnsUnits=26, instructions=13, tries=0
        // field-ref: okhttp3.internal.http2.Http2Connection$ReaderRunnable->this$0:okhttp3.internal.http2.Http2Connection
        // field-ref: okhttp3.internal.http2.Http2Connection$ReaderRunnable->this$0:okhttp3.internal.http2.Http2Connection
        // field-ref: okhttp3.internal.http2.Http2Connection$ReaderRunnable->this$0:okhttp3.internal.http2.Http2Connection
        // invoke: okhttp3.internal.http2.Http2Connection.pushedStream(int):boolean
        // invoke: okhttp3.internal.http2.Http2Connection.pushResetLater(int, okhttp3.internal.http2.ErrorCode):void
        // invoke: okhttp3.internal.http2.Http2Connection.removeStream(int):okhttp3.internal.http2.Http2Stream
        // invoke: okhttp3.internal.http2.Http2Stream.receiveRstStream(okhttp3.internal.http2.ErrorCode):void
    }
    public settings(boolean, okhttp3.internal.http2.Settings):void {
        // registers=11, insnsUnits=31, instructions=18, tries=1
        // const-string: "OkHttp %s ACK Settings"
        // type-ref: okhttp3.internal.http2.Http2Connection$ReaderRunnable$2
        // type-ref: java.lang.Object[]
        // field-ref: okhttp3.internal.http2.Http2Connection$ReaderRunnable->this$0:okhttp3.internal.http2.Http2Connection
        // field-ref: okhttp3.internal.http2.Http2Connection$ReaderRunnable->this$0:okhttp3.internal.http2.Http2Connection
        // field-ref: okhttp3.internal.http2.Http2Connection->hostname:java.lang.String
        // invoke: okhttp3.internal.http2.Http2Connection.access$500(okhttp3.internal.http2.Http2Connection):java.util.concurrent.ScheduledExecutorService
        // invoke: okhttp3.internal.http2.Http2Connection$ReaderRunnable$2.<init>(okhttp3.internal.http2.Http2Connection$ReaderRunnable, java.lang.String, java.lang.Object[], boolean, okhttp3.internal.http2.Settings):void
        // invoke: java.util.concurrent.ScheduledExecutorService.execute(java.lang.Runnable):void
    }
    public windowUpdate(int, long):void {
        // registers=7, insnsUnits=40, instructions=26, tries=2
        // field-ref: okhttp3.internal.http2.Http2Connection$ReaderRunnable->this$0:okhttp3.internal.http2.Http2Connection
        // field-ref: okhttp3.internal.http2.Http2Connection$ReaderRunnable->this$0:okhttp3.internal.http2.Http2Connection
        // field-ref: okhttp3.internal.http2.Http2Connection->bytesLeftInWriteWindow:long
        // field-ref: okhttp3.internal.http2.Http2Connection->bytesLeftInWriteWindow:long
        // field-ref: okhttp3.internal.http2.Http2Connection$ReaderRunnable->this$0:okhttp3.internal.http2.Http2Connection
        // field-ref: okhttp3.internal.http2.Http2Connection$ReaderRunnable->this$0:okhttp3.internal.http2.Http2Connection
        // invoke: java.lang.Object.notifyAll():void
        // invoke: okhttp3.internal.http2.Http2Connection.getStream(int):okhttp3.internal.http2.Http2Stream
        // invoke: okhttp3.internal.http2.Http2Stream.addBytesToWriteWindow(long):void
    }
}
