package androidx.work.impl.constraints.trackers;
// SourceFile: NetworkStateTracker.java from classes.dex
class NetworkStateTracker$NetworkStateBroadcastReceiver extends android.content.BroadcastReceiver {
    final androidx.work.impl.constraints.trackers.NetworkStateTracker this$0;

    <init>(androidx.work.impl.constraints.trackers.NetworkStateTracker):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.work.impl.constraints.trackers.NetworkStateTracker$NetworkStateBroadcastReceiver->this$0:androidx.work.impl.constraints.trackers.NetworkStateTracker
        // invoke: android.content.BroadcastReceiver.<init>():void
    }
    public onReceive(android.content.Context, android.content.Intent):void {
        // registers=5, insnsUnits=45, instructions=23, tries=0
        // const-string: "android.net.conn.CONNECTIVITY_CHANGE"
        // const-string: "Network broadcast received"
        // type-ref: java.lang.Throwable[]
        // field-ref: androidx.work.impl.constraints.trackers.NetworkStateTracker->TAG:java.lang.String
        // field-ref: androidx.work.impl.constraints.trackers.NetworkStateTracker$NetworkStateBroadcastReceiver->this$0:androidx.work.impl.constraints.trackers.NetworkStateTracker
        // invoke: android.content.Intent.getAction():java.lang.String
        // invoke: android.content.Intent.getAction():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.impl.constraints.trackers.NetworkStateTracker.getActiveNetworkState():androidx.work.impl.constraints.NetworkState
        // invoke: androidx.work.impl.constraints.trackers.NetworkStateTracker.setState(java.lang.Object):void
    }
}
