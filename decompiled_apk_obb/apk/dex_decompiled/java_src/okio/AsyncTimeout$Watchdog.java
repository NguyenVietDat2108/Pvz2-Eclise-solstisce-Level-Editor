package okio;
// SourceFile: AsyncTimeout.java from classes.dex
final class AsyncTimeout$Watchdog extends java.lang.Thread {
    <init>():void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // const-string: "Okio Watchdog"
        // invoke: java.lang.Thread.<init>(java.lang.String):void
        // invoke: okio.AsyncTimeout$Watchdog.setDaemon(boolean):void
    }
    public run():void {
        // registers=4, insnsUnits=30, instructions=21, tries=5
        // type-ref: okio.AsyncTimeout
        // field-ref: okio.AsyncTimeout->head:okio.AsyncTimeout
        // field-ref: okio.AsyncTimeout->head:okio.AsyncTimeout
        // invoke: okio.AsyncTimeout.awaitTimeout():okio.AsyncTimeout
        // invoke: okio.AsyncTimeout.timedOut():void
    }
}
