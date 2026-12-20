package okhttp3;
// SourceFile: ConnectionPool.java from classes2.dex
class ConnectionPool$1 implements java.lang.Runnable {
    final okhttp3.ConnectionPool this$0;

    <init>(okhttp3.ConnectionPool):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: okhttp3.ConnectionPool$1->this$0:okhttp3.ConnectionPool
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=7, insnsUnits=49, instructions=30, tries=2
        // field-ref: okhttp3.ConnectionPool$1->this$0:okhttp3.ConnectionPool
        // field-ref: okhttp3.ConnectionPool$1->this$0:okhttp3.ConnectionPool
        // field-ref: okhttp3.ConnectionPool$1->this$0:okhttp3.ConnectionPool
        // invoke: java.lang.System.nanoTime():long
        // invoke: okhttp3.ConnectionPool.cleanup(long):long
        // invoke: java.lang.Object.wait(long, int):void
    }
}
