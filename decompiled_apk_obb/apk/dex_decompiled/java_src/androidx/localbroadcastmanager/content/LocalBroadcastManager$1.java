package androidx.localbroadcastmanager.content;
// SourceFile: LocalBroadcastManager.java from classes.dex
class LocalBroadcastManager$1 extends android.os.Handler {
    final androidx.localbroadcastmanager.content.LocalBroadcastManager this$0;

    <init>(androidx.localbroadcastmanager.content.LocalBroadcastManager, android.os.Looper):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.localbroadcastmanager.content.LocalBroadcastManager$1->this$0:androidx.localbroadcastmanager.content.LocalBroadcastManager
        // invoke: android.os.Handler.<init>(android.os.Looper):void
    }
    public handleMessage(android.os.Message):void {
        // registers=4, insnsUnits=15, instructions=8, tries=0
        // field-ref: android.os.Message->what:int
        // field-ref: androidx.localbroadcastmanager.content.LocalBroadcastManager$1->this$0:androidx.localbroadcastmanager.content.LocalBroadcastManager
        // invoke: android.os.Handler.handleMessage(android.os.Message):void
        // invoke: androidx.localbroadcastmanager.content.LocalBroadcastManager.executePendingBroadcasts():void
    }
}
