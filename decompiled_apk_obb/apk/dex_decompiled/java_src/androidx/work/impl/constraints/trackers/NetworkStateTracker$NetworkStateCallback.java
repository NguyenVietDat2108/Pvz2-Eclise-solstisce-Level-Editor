package androidx.work.impl.constraints.trackers;
// SourceFile: NetworkStateTracker.java from classes.dex
class NetworkStateTracker$NetworkStateCallback extends android.net.ConnectivityManager$NetworkCallback {
    final androidx.work.impl.constraints.trackers.NetworkStateTracker this$0;

    <init>(androidx.work.impl.constraints.trackers.NetworkStateTracker):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.work.impl.constraints.trackers.NetworkStateTracker$NetworkStateCallback->this$0:androidx.work.impl.constraints.trackers.NetworkStateTracker
        // invoke: android.net.ConnectivityManager$NetworkCallback.<init>():void
    }
    public onCapabilitiesChanged(android.net.Network, android.net.NetworkCapabilities):void {
        // registers=6, insnsUnits=33, instructions=17, tries=0
        // const-string: "Network capabilities changed: %s"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // field-ref: androidx.work.impl.constraints.trackers.NetworkStateTracker->TAG:java.lang.String
        // field-ref: androidx.work.impl.constraints.trackers.NetworkStateTracker$NetworkStateCallback->this$0:androidx.work.impl.constraints.trackers.NetworkStateTracker
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.impl.constraints.trackers.NetworkStateTracker.getActiveNetworkState():androidx.work.impl.constraints.NetworkState
        // invoke: androidx.work.impl.constraints.trackers.NetworkStateTracker.setState(java.lang.Object):void
    }
    public onLost(android.net.Network):void {
        // registers=5, insnsUnits=24, instructions=12, tries=0
        // const-string: "Network connection lost"
        // type-ref: java.lang.Throwable[]
        // field-ref: androidx.work.impl.constraints.trackers.NetworkStateTracker->TAG:java.lang.String
        // field-ref: androidx.work.impl.constraints.trackers.NetworkStateTracker$NetworkStateCallback->this$0:androidx.work.impl.constraints.trackers.NetworkStateTracker
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.impl.constraints.trackers.NetworkStateTracker.getActiveNetworkState():androidx.work.impl.constraints.NetworkState
        // invoke: androidx.work.impl.constraints.trackers.NetworkStateTracker.setState(java.lang.Object):void
    }
}
