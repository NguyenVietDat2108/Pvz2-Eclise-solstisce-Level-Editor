package androidx.localbroadcastmanager.content;
// SourceFile: LocalBroadcastManager.java from classes.dex
final class LocalBroadcastManager$ReceiverRecord {
    boolean broadcasting;
    boolean dead;
    final android.content.IntentFilter filter;
    final android.content.BroadcastReceiver receiver;

    <init>(android.content.IntentFilter, android.content.BroadcastReceiver):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.localbroadcastmanager.content.LocalBroadcastManager$ReceiverRecord->filter:android.content.IntentFilter
        // field-ref: androidx.localbroadcastmanager.content.LocalBroadcastManager$ReceiverRecord->receiver:android.content.BroadcastReceiver
        // invoke: java.lang.Object.<init>():void
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=46, instructions=20, tries=0
        // const-string: "Receiver{"
        // const-string: " filter="
        // const-string: " DEAD"
        // const-string: "}"
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.localbroadcastmanager.content.LocalBroadcastManager$ReceiverRecord->receiver:android.content.BroadcastReceiver
        // field-ref: androidx.localbroadcastmanager.content.LocalBroadcastManager$ReceiverRecord->filter:android.content.IntentFilter
        // field-ref: androidx.localbroadcastmanager.content.LocalBroadcastManager$ReceiverRecord->dead:boolean
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
