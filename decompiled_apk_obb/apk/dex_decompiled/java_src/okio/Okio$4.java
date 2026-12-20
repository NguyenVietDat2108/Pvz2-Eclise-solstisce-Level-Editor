package okio;
// SourceFile: Okio.java from classes.dex
final class Okio$4 extends okio.AsyncTimeout {
    final java.net.Socket val$socket;

    <init>(java.net.Socket):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: okio.Okio$4->val$socket:java.net.Socket
        // invoke: okio.AsyncTimeout.<init>():void
    }
    protected newTimeoutException(java.io.IOException):java.io.IOException {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // const-string: "timeout"
        // type-ref: java.net.SocketTimeoutException
        // invoke: java.net.SocketTimeoutException.<init>(java.lang.String):void
        // invoke: java.io.InterruptedIOException.initCause(java.lang.Throwable):java.lang.Throwable
    }
    protected timedOut():void {
        // registers=6, insnsUnits=67, instructions=32, tries=1
        // const-string: "Failed to close timed out socket "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: okio.Okio$4->val$socket:java.net.Socket
        // field-ref: okio.Okio->logger:java.util.logging.Logger
        // field-ref: java.util.logging.Level->WARNING:java.util.logging.Level
        // field-ref: okio.Okio$4->val$socket:java.net.Socket
        // field-ref: okio.Okio->logger:java.util.logging.Logger
        // field-ref: java.util.logging.Level->WARNING:java.util.logging.Level
        // field-ref: okio.Okio$4->val$socket:java.net.Socket
        // invoke: java.net.Socket.close():void
        // invoke: okio.Okio.isAndroidGetsocknameError(java.lang.AssertionError):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.util.logging.Logger.log(java.util.logging.Level, java.lang.String, java.lang.Throwable):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.util.logging.Logger.log(java.util.logging.Level, java.lang.String, java.lang.Throwable):void
    }
}
