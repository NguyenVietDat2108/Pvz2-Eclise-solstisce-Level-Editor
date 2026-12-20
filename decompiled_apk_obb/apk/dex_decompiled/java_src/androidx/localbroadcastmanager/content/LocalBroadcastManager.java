package androidx.localbroadcastmanager.content;
// SourceFile: LocalBroadcastManager.java from classes.dex
public final class LocalBroadcastManager {
    private static final boolean DEBUG;
    static final int MSG_EXEC_PENDING_BROADCASTS;
    private static final java.lang.String TAG;
    private static androidx.localbroadcastmanager.content.LocalBroadcastManager mInstance;
    private static final java.lang.Object mLock;
    private final java.util.HashMap mActions;
    private final android.content.Context mAppContext;
    private final android.os.Handler mHandler;
    private final java.util.ArrayList mPendingBroadcasts;
    private final java.util.HashMap mReceivers;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.lang.Object
        // field-ref: androidx.localbroadcastmanager.content.LocalBroadcastManager->mLock:java.lang.Object
        // invoke: java.lang.Object.<init>():void
    }
    private <init>(android.content.Context):void {
        // registers=3, insnsUnits=38, instructions=17, tries=0
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashMap
        // type-ref: java.util.ArrayList
        // type-ref: androidx.localbroadcastmanager.content.LocalBroadcastManager$1
        // field-ref: androidx.localbroadcastmanager.content.LocalBroadcastManager->mReceivers:java.util.HashMap
        // field-ref: androidx.localbroadcastmanager.content.LocalBroadcastManager->mActions:java.util.HashMap
        // field-ref: androidx.localbroadcastmanager.content.LocalBroadcastManager->mPendingBroadcasts:java.util.ArrayList
        // field-ref: androidx.localbroadcastmanager.content.LocalBroadcastManager->mAppContext:android.content.Context
        // field-ref: androidx.localbroadcastmanager.content.LocalBroadcastManager->mHandler:android.os.Handler
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: android.content.Context.getMainLooper():android.os.Looper
        // invoke: androidx.localbroadcastmanager.content.LocalBroadcastManager$1.<init>(androidx.localbroadcastmanager.content.LocalBroadcastManager, android.os.Looper):void
    }
    public static getInstance(android.content.Context):androidx.localbroadcastmanager.content.LocalBroadcastManager {
        // registers=3, insnsUnits=25, instructions=15, tries=1
        // type-ref: androidx.localbroadcastmanager.content.LocalBroadcastManager
        // field-ref: androidx.localbroadcastmanager.content.LocalBroadcastManager->mLock:java.lang.Object
        // field-ref: androidx.localbroadcastmanager.content.LocalBroadcastManager->mInstance:androidx.localbroadcastmanager.content.LocalBroadcastManager
        // field-ref: androidx.localbroadcastmanager.content.LocalBroadcastManager->mInstance:androidx.localbroadcastmanager.content.LocalBroadcastManager
        // field-ref: androidx.localbroadcastmanager.content.LocalBroadcastManager->mInstance:androidx.localbroadcastmanager.content.LocalBroadcastManager
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: androidx.localbroadcastmanager.content.LocalBroadcastManager.<init>(android.content.Context):void
    }
    executePendingBroadcasts():void {
        // registers=11, insnsUnits=73, instructions=42, tries=2
        // type-ref: androidx.localbroadcastmanager.content.LocalBroadcastManager$BroadcastRecord[]
        // type-ref: androidx.localbroadcastmanager.content.LocalBroadcastManager$ReceiverRecord
        // field-ref: androidx.localbroadcastmanager.content.LocalBroadcastManager->mReceivers:java.util.HashMap
        // field-ref: androidx.localbroadcastmanager.content.LocalBroadcastManager->mPendingBroadcasts:java.util.ArrayList
        // field-ref: androidx.localbroadcastmanager.content.LocalBroadcastManager->mPendingBroadcasts:java.util.ArrayList
        // field-ref: androidx.localbroadcastmanager.content.LocalBroadcastManager->mPendingBroadcasts:java.util.ArrayList
        // field-ref: androidx.localbroadcastmanager.content.LocalBroadcastManager$BroadcastRecord->receivers:java.util.ArrayList
        // field-ref: androidx.localbroadcastmanager.content.LocalBroadcastManager$BroadcastRecord->receivers:java.util.ArrayList
        // field-ref: androidx.localbroadcastmanager.content.LocalBroadcastManager$ReceiverRecord->dead:boolean
        // field-ref: androidx.localbroadcastmanager.content.LocalBroadcastManager$ReceiverRecord->receiver:android.content.BroadcastReceiver
        // field-ref: androidx.localbroadcastmanager.content.LocalBroadcastManager->mAppContext:android.content.Context
        // field-ref: androidx.localbroadcastmanager.content.LocalBroadcastManager$BroadcastRecord->intent:android.content.Intent
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.toArray(java.lang.Object[]):java.lang.Object[]
        // invoke: java.util.ArrayList.clear():void
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: android.content.BroadcastReceiver.onReceive(android.content.Context, android.content.Intent):void
    }
    public registerReceiver(android.content.BroadcastReceiver, android.content.IntentFilter):void {
        // registers=9, insnsUnits=76, instructions=40, tries=1
        // type-ref: androidx.localbroadcastmanager.content.LocalBroadcastManager$ReceiverRecord
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // field-ref: androidx.localbroadcastmanager.content.LocalBroadcastManager->mReceivers:java.util.HashMap
        // field-ref: androidx.localbroadcastmanager.content.LocalBroadcastManager->mReceivers:java.util.HashMap
        // field-ref: androidx.localbroadcastmanager.content.LocalBroadcastManager->mReceivers:java.util.HashMap
        // field-ref: androidx.localbroadcastmanager.content.LocalBroadcastManager->mActions:java.util.HashMap
        // field-ref: androidx.localbroadcastmanager.content.LocalBroadcastManager->mActions:java.util.HashMap
        // invoke: androidx.localbroadcastmanager.content.LocalBroadcastManager$ReceiverRecord.<init>(android.content.IntentFilter, android.content.BroadcastReceiver):void
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: android.content.IntentFilter.countActions():int
        // invoke: android.content.IntentFilter.getAction(int):java.lang.String
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public sendBroadcast(android.content.Intent):boolean {
        // registers=23, insnsUnits=378, instructions=196, tries=1
        // const-string: "LocalBroadcastManager"
        // const-string: "Resolving type "
        // const-string: " scheme "
        // const-string: " of intent "
        // const-string: "LocalBroadcastManager"
        // const-string: "Action list: "
        // const-string: "LocalBroadcastManager"
        // const-string: "Matching against filter "
        // const-string: "LocalBroadcastManager"
        // const-string: "  Filter's target already added"
        // const-string: "LocalBroadcastManager"
        // const-string: "LocalBroadcastManager"
        // const-string: "  Filter matched!  match=0x"
        // const-string: "unknown reason"
        // const-string: "type"
        // const-string: "data"
        // const-string: "action"
        // const-string: "category"
        // const-string: "LocalBroadcastManager"
        // const-string: "  Filter did not match: "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.StringBuilder
        // type-ref: androidx.localbroadcastmanager.content.LocalBroadcastManager$ReceiverRecord
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.StringBuilder
        // type-ref: androidx.localbroadcastmanager.content.LocalBroadcastManager$ReceiverRecord
        // type-ref: androidx.localbroadcastmanager.content.LocalBroadcastManager$BroadcastRecord
        // field-ref: androidx.localbroadcastmanager.content.LocalBroadcastManager->mReceivers:java.util.HashMap
        // field-ref: androidx.localbroadcastmanager.content.LocalBroadcastManager->mAppContext:android.content.Context
        // field-ref: androidx.localbroadcastmanager.content.LocalBroadcastManager->mActions:java.util.HashMap
        // field-ref: androidx.localbroadcastmanager.content.LocalBroadcastManager$ReceiverRecord->filter:android.content.IntentFilter
        // field-ref: androidx.localbroadcastmanager.content.LocalBroadcastManager$ReceiverRecord->broadcasting:boolean
        // field-ref: androidx.localbroadcastmanager.content.LocalBroadcastManager$ReceiverRecord->filter:android.content.IntentFilter
        // field-ref: androidx.localbroadcastmanager.content.LocalBroadcastManager$ReceiverRecord->broadcasting:boolean
        // field-ref: androidx.localbroadcastmanager.content.LocalBroadcastManager$ReceiverRecord->broadcasting:boolean
        // field-ref: androidx.localbroadcastmanager.content.LocalBroadcastManager->mPendingBroadcasts:java.util.ArrayList
        // field-ref: androidx.localbroadcastmanager.content.LocalBroadcastManager->mHandler:android.os.Handler
        // field-ref: androidx.localbroadcastmanager.content.LocalBroadcastManager->mHandler:android.os.Handler
        // invoke: android.content.Intent.getAction():java.lang.String
        // invoke: android.content.Context.getContentResolver():android.content.ContentResolver
        // invoke: android.content.Intent.resolveTypeIfNeeded(android.content.ContentResolver):java.lang.String
        // invoke: android.content.Intent.getData():android.net.Uri
        // invoke: android.content.Intent.getScheme():java.lang.String
        // invoke: android.content.Intent.getCategories():java.util.Set
        // invoke: android.content.Intent.getFlags():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: android.content.Intent.getAction():java.lang.String
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: android.content.IntentFilter.match(java.lang.String, java.lang.String, java.lang.String, android.net.Uri, java.util.Set, java.lang.String):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Integer.toHexString(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.localbroadcastmanager.content.LocalBroadcastManager$BroadcastRecord.<init>(android.content.Intent, java.util.ArrayList):void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: android.os.Handler.hasMessages(int):boolean
        // invoke: android.os.Handler.sendEmptyMessage(int):boolean
    }
    public sendBroadcastSync(android.content.Intent):void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // invoke: androidx.localbroadcastmanager.content.LocalBroadcastManager.sendBroadcast(android.content.Intent):boolean
        // invoke: androidx.localbroadcastmanager.content.LocalBroadcastManager.executePendingBroadcasts():void
    }
    public unregisterReceiver(android.content.BroadcastReceiver):void {
        // registers=13, insnsUnits=105, instructions=60, tries=1
        // type-ref: java.util.ArrayList
        // type-ref: androidx.localbroadcastmanager.content.LocalBroadcastManager$ReceiverRecord
        // type-ref: java.util.ArrayList
        // type-ref: androidx.localbroadcastmanager.content.LocalBroadcastManager$ReceiverRecord
        // field-ref: androidx.localbroadcastmanager.content.LocalBroadcastManager->mReceivers:java.util.HashMap
        // field-ref: androidx.localbroadcastmanager.content.LocalBroadcastManager->mReceivers:java.util.HashMap
        // field-ref: androidx.localbroadcastmanager.content.LocalBroadcastManager$ReceiverRecord->dead:boolean
        // field-ref: androidx.localbroadcastmanager.content.LocalBroadcastManager$ReceiverRecord->filter:android.content.IntentFilter
        // field-ref: androidx.localbroadcastmanager.content.LocalBroadcastManager$ReceiverRecord->filter:android.content.IntentFilter
        // field-ref: androidx.localbroadcastmanager.content.LocalBroadcastManager->mActions:java.util.HashMap
        // field-ref: androidx.localbroadcastmanager.content.LocalBroadcastManager$ReceiverRecord->receiver:android.content.BroadcastReceiver
        // field-ref: androidx.localbroadcastmanager.content.LocalBroadcastManager$ReceiverRecord->dead:boolean
        // field-ref: androidx.localbroadcastmanager.content.LocalBroadcastManager->mActions:java.util.HashMap
        // invoke: java.util.HashMap.remove(java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: android.content.IntentFilter.countActions():int
        // invoke: android.content.IntentFilter.getAction(int):java.lang.String
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.util.ArrayList.remove(int):java.lang.Object
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.HashMap.remove(java.lang.Object):java.lang.Object
    }
}
