package androidx.core.app;
// SourceFile: NotificationManagerCompat.java from classes.dex
class NotificationManagerCompat$SideChannelManager implements android.os.Handler$Callback, android.content.ServiceConnection {
    private static final int MSG_QUEUE_TASK;
    private static final int MSG_RETRY_LISTENER_QUEUE;
    private static final int MSG_SERVICE_CONNECTED;
    private static final int MSG_SERVICE_DISCONNECTED;
    private java.util.Set mCachedEnabledPackages;
    private final android.content.Context mContext;
    private final android.os.Handler mHandler;
    private final android.os.HandlerThread mHandlerThread;
    private final java.util.Map mRecordMap;

    <init>(android.content.Context):void {
        // registers=3, insnsUnits=43, instructions=19, tries=0
        // const-string: "NotificationManagerCompat"
        // type-ref: java.util.HashMap
        // type-ref: java.util.HashSet
        // type-ref: android.os.HandlerThread
        // type-ref: android.os.Handler
        // field-ref: androidx.core.app.NotificationManagerCompat$SideChannelManager->mRecordMap:java.util.Map
        // field-ref: androidx.core.app.NotificationManagerCompat$SideChannelManager->mCachedEnabledPackages:java.util.Set
        // field-ref: androidx.core.app.NotificationManagerCompat$SideChannelManager->mContext:android.content.Context
        // field-ref: androidx.core.app.NotificationManagerCompat$SideChannelManager->mHandlerThread:android.os.HandlerThread
        // field-ref: androidx.core.app.NotificationManagerCompat$SideChannelManager->mHandler:android.os.Handler
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.util.HashSet.<init>():void
        // invoke: android.os.HandlerThread.<init>(java.lang.String):void
        // invoke: android.os.HandlerThread.start():void
        // invoke: android.os.HandlerThread.getLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper, android.os.Handler$Callback):void
    }
    private ensureServiceBound(androidx.core.app.NotificationManagerCompat$SideChannelManager$ListenerRecord):boolean {
        // registers=5, insnsUnits=69, instructions=34, tries=0
        // const-string: "android.support.BIND_NOTIFICATION_SIDE_CHANNEL"
        // const-string: "Unable to bind to listener "
        // const-string: "NotifManCompat"
        // type-ref: android.content.Intent
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.core.app.NotificationManagerCompat$SideChannelManager$ListenerRecord->bound:boolean
        // field-ref: androidx.core.app.NotificationManagerCompat$SideChannelManager$ListenerRecord->componentName:android.content.ComponentName
        // field-ref: androidx.core.app.NotificationManagerCompat$SideChannelManager->mContext:android.content.Context
        // field-ref: androidx.core.app.NotificationManagerCompat$SideChannelManager$ListenerRecord->bound:boolean
        // field-ref: androidx.core.app.NotificationManagerCompat$SideChannelManager$ListenerRecord->bound:boolean
        // field-ref: androidx.core.app.NotificationManagerCompat$SideChannelManager$ListenerRecord->retryCount:int
        // field-ref: androidx.core.app.NotificationManagerCompat$SideChannelManager$ListenerRecord->componentName:android.content.ComponentName
        // field-ref: androidx.core.app.NotificationManagerCompat$SideChannelManager->mContext:android.content.Context
        // field-ref: androidx.core.app.NotificationManagerCompat$SideChannelManager$ListenerRecord->bound:boolean
        // invoke: android.content.Intent.<init>(java.lang.String):void
        // invoke: android.content.Intent.setComponent(android.content.ComponentName):android.content.Intent
        // invoke: android.content.Context.bindService(android.content.Intent, android.content.ServiceConnection, int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: android.content.Context.unbindService(android.content.ServiceConnection):void
    }
    private ensureServiceUnbound(androidx.core.app.NotificationManagerCompat$SideChannelManager$ListenerRecord):void {
        // registers=3, insnsUnits=16, instructions=9, tries=0
        // field-ref: androidx.core.app.NotificationManagerCompat$SideChannelManager$ListenerRecord->bound:boolean
        // field-ref: androidx.core.app.NotificationManagerCompat$SideChannelManager->mContext:android.content.Context
        // field-ref: androidx.core.app.NotificationManagerCompat$SideChannelManager$ListenerRecord->bound:boolean
        // field-ref: androidx.core.app.NotificationManagerCompat$SideChannelManager$ListenerRecord->service:android.support.v4.app.INotificationSideChannel
        // invoke: android.content.Context.unbindService(android.content.ServiceConnection):void
    }
    private handleQueueTask(androidx.core.app.NotificationManagerCompat$Task):void {
        // registers=5, insnsUnits=35, instructions=17, tries=0
        // type-ref: androidx.core.app.NotificationManagerCompat$SideChannelManager$ListenerRecord
        // field-ref: androidx.core.app.NotificationManagerCompat$SideChannelManager->mRecordMap:java.util.Map
        // field-ref: androidx.core.app.NotificationManagerCompat$SideChannelManager$ListenerRecord->taskQueue:java.util.ArrayDeque
        // invoke: androidx.core.app.NotificationManagerCompat$SideChannelManager.updateListenerMap():void
        // invoke: java.util.Map.values():java.util.Collection
        // invoke: java.util.Collection.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.ArrayDeque.add(java.lang.Object):boolean
        // invoke: androidx.core.app.NotificationManagerCompat$SideChannelManager.processListenerQueue(androidx.core.app.NotificationManagerCompat$SideChannelManager$ListenerRecord):void
    }
    private handleRetryListenerQueue(android.content.ComponentName):void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // type-ref: androidx.core.app.NotificationManagerCompat$SideChannelManager$ListenerRecord
        // field-ref: androidx.core.app.NotificationManagerCompat$SideChannelManager->mRecordMap:java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: androidx.core.app.NotificationManagerCompat$SideChannelManager.processListenerQueue(androidx.core.app.NotificationManagerCompat$SideChannelManager$ListenerRecord):void
    }
    private handleServiceConnected(android.content.ComponentName, android.os.IBinder):void {
        // registers=4, insnsUnits=23, instructions=12, tries=0
        // type-ref: androidx.core.app.NotificationManagerCompat$SideChannelManager$ListenerRecord
        // field-ref: androidx.core.app.NotificationManagerCompat$SideChannelManager->mRecordMap:java.util.Map
        // field-ref: androidx.core.app.NotificationManagerCompat$SideChannelManager$ListenerRecord->service:android.support.v4.app.INotificationSideChannel
        // field-ref: androidx.core.app.NotificationManagerCompat$SideChannelManager$ListenerRecord->retryCount:int
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: android.support.v4.app.INotificationSideChannel$Stub.asInterface(android.os.IBinder):android.support.v4.app.INotificationSideChannel
        // invoke: androidx.core.app.NotificationManagerCompat$SideChannelManager.processListenerQueue(androidx.core.app.NotificationManagerCompat$SideChannelManager$ListenerRecord):void
    }
    private handleServiceDisconnected(android.content.ComponentName):void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // type-ref: androidx.core.app.NotificationManagerCompat$SideChannelManager$ListenerRecord
        // field-ref: androidx.core.app.NotificationManagerCompat$SideChannelManager->mRecordMap:java.util.Map
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: androidx.core.app.NotificationManagerCompat$SideChannelManager.ensureServiceUnbound(androidx.core.app.NotificationManagerCompat$SideChannelManager$ListenerRecord):void
    }
    private processListenerQueue(androidx.core.app.NotificationManagerCompat$SideChannelManager$ListenerRecord):void {
        // registers=7, insnsUnits=187, instructions=87, tries=1
        // const-string: "NotifManCompat"
        // const-string: "Processing component "
        // const-string: ", "
        // const-string: " queued tasks"
        // const-string: "Sending task "
        // const-string: "RemoteException communicating with "
        // const-string: "Remote service has died: "
        // type-ref: java.lang.StringBuilder
        // type-ref: androidx.core.app.NotificationManagerCompat$Task
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.core.app.NotificationManagerCompat$SideChannelManager$ListenerRecord->componentName:android.content.ComponentName
        // field-ref: androidx.core.app.NotificationManagerCompat$SideChannelManager$ListenerRecord->taskQueue:java.util.ArrayDeque
        // field-ref: androidx.core.app.NotificationManagerCompat$SideChannelManager$ListenerRecord->taskQueue:java.util.ArrayDeque
        // field-ref: androidx.core.app.NotificationManagerCompat$SideChannelManager$ListenerRecord->service:android.support.v4.app.INotificationSideChannel
        // field-ref: androidx.core.app.NotificationManagerCompat$SideChannelManager$ListenerRecord->taskQueue:java.util.ArrayDeque
        // field-ref: androidx.core.app.NotificationManagerCompat$SideChannelManager$ListenerRecord->service:android.support.v4.app.INotificationSideChannel
        // field-ref: androidx.core.app.NotificationManagerCompat$SideChannelManager$ListenerRecord->taskQueue:java.util.ArrayDeque
        // field-ref: androidx.core.app.NotificationManagerCompat$SideChannelManager$ListenerRecord->componentName:android.content.ComponentName
        // field-ref: androidx.core.app.NotificationManagerCompat$SideChannelManager$ListenerRecord->componentName:android.content.ComponentName
        // field-ref: androidx.core.app.NotificationManagerCompat$SideChannelManager$ListenerRecord->taskQueue:java.util.ArrayDeque
        // invoke: android.util.Log.isLoggable(java.lang.String, int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.ArrayDeque.size():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: java.util.ArrayDeque.isEmpty():boolean
        // invoke: androidx.core.app.NotificationManagerCompat$SideChannelManager.ensureServiceBound(androidx.core.app.NotificationManagerCompat$SideChannelManager$ListenerRecord):boolean
        // invoke: java.util.ArrayDeque.peek():java.lang.Object
        // invoke: android.util.Log.isLoggable(java.lang.String, int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: androidx.core.app.NotificationManagerCompat$Task.send(android.support.v4.app.INotificationSideChannel):void
        // invoke: java.util.ArrayDeque.remove():java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: android.util.Log.isLoggable(java.lang.String, int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: java.util.ArrayDeque.isEmpty():boolean
        // invoke: androidx.core.app.NotificationManagerCompat$SideChannelManager.scheduleListenerRetry(androidx.core.app.NotificationManagerCompat$SideChannelManager$ListenerRecord):void
        // invoke: androidx.core.app.NotificationManagerCompat$SideChannelManager.scheduleListenerRetry(androidx.core.app.NotificationManagerCompat$SideChannelManager$ListenerRecord):void
    }
    private scheduleListenerRetry(androidx.core.app.NotificationManagerCompat$SideChannelManager$ListenerRecord):void {
        // registers=7, insnsUnits=135, instructions=64, tries=0
        // const-string: "NotifManCompat"
        // const-string: "Giving up on delivering "
        // const-string: " tasks to "
        // const-string: " after "
        // const-string: " retries"
        // const-string: "Scheduling retry for "
        // const-string: " ms"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.core.app.NotificationManagerCompat$SideChannelManager->mHandler:android.os.Handler
        // field-ref: androidx.core.app.NotificationManagerCompat$SideChannelManager$ListenerRecord->componentName:android.content.ComponentName
        // field-ref: androidx.core.app.NotificationManagerCompat$SideChannelManager$ListenerRecord->retryCount:int
        // field-ref: androidx.core.app.NotificationManagerCompat$SideChannelManager$ListenerRecord->retryCount:int
        // field-ref: androidx.core.app.NotificationManagerCompat$SideChannelManager$ListenerRecord->retryCount:int
        // field-ref: androidx.core.app.NotificationManagerCompat$SideChannelManager$ListenerRecord->taskQueue:java.util.ArrayDeque
        // field-ref: androidx.core.app.NotificationManagerCompat$SideChannelManager$ListenerRecord->componentName:android.content.ComponentName
        // field-ref: androidx.core.app.NotificationManagerCompat$SideChannelManager$ListenerRecord->retryCount:int
        // field-ref: androidx.core.app.NotificationManagerCompat$SideChannelManager$ListenerRecord->taskQueue:java.util.ArrayDeque
        // field-ref: androidx.core.app.NotificationManagerCompat$SideChannelManager$ListenerRecord->retryCount:int
        // field-ref: androidx.core.app.NotificationManagerCompat$SideChannelManager->mHandler:android.os.Handler
        // field-ref: androidx.core.app.NotificationManagerCompat$SideChannelManager$ListenerRecord->componentName:android.content.ComponentName
        // field-ref: androidx.core.app.NotificationManagerCompat$SideChannelManager->mHandler:android.os.Handler
        // invoke: android.os.Handler.hasMessages(int, java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.ArrayDeque.size():int
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: java.util.ArrayDeque.clear():void
        // invoke: android.util.Log.isLoggable(java.lang.String, int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: android.os.Handler.obtainMessage(int, java.lang.Object):android.os.Message
        // invoke: android.os.Handler.sendMessageDelayed(android.os.Message, long):boolean
    }
    private updateListenerMap():void {
        // registers=9, insnsUnits=260, instructions=124, tries=0
        // const-string: "android.support.BIND_NOTIFICATION_SIDE_CHANNEL"
        // const-string: "NotifManCompat"
        // const-string: "Permission present on component "
        // const-string: ", not adding listener record."
        // const-string: "Adding listener record for "
        // const-string: "Removing listener record for "
        // type-ref: android.content.Intent
        // type-ref: java.util.HashSet
        // type-ref: android.content.pm.ResolveInfo
        // type-ref: android.content.ComponentName
        // type-ref: java.lang.StringBuilder
        // type-ref: android.content.ComponentName
        // type-ref: java.lang.StringBuilder
        // type-ref: androidx.core.app.NotificationManagerCompat$SideChannelManager$ListenerRecord
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.StringBuilder
        // type-ref: androidx.core.app.NotificationManagerCompat$SideChannelManager$ListenerRecord
        // field-ref: androidx.core.app.NotificationManagerCompat$SideChannelManager->mContext:android.content.Context
        // field-ref: androidx.core.app.NotificationManagerCompat$SideChannelManager->mCachedEnabledPackages:java.util.Set
        // field-ref: androidx.core.app.NotificationManagerCompat$SideChannelManager->mCachedEnabledPackages:java.util.Set
        // field-ref: androidx.core.app.NotificationManagerCompat$SideChannelManager->mContext:android.content.Context
        // field-ref: android.content.pm.ResolveInfo->serviceInfo:android.content.pm.ServiceInfo
        // field-ref: android.content.pm.ServiceInfo->packageName:java.lang.String
        // field-ref: android.content.pm.ResolveInfo->serviceInfo:android.content.pm.ServiceInfo
        // field-ref: android.content.pm.ServiceInfo->packageName:java.lang.String
        // field-ref: android.content.pm.ResolveInfo->serviceInfo:android.content.pm.ServiceInfo
        // field-ref: android.content.pm.ServiceInfo->name:java.lang.String
        // field-ref: android.content.pm.ResolveInfo->serviceInfo:android.content.pm.ServiceInfo
        // field-ref: android.content.pm.ServiceInfo->permission:java.lang.String
        // field-ref: androidx.core.app.NotificationManagerCompat$SideChannelManager->mRecordMap:java.util.Map
        // field-ref: androidx.core.app.NotificationManagerCompat$SideChannelManager->mRecordMap:java.util.Map
        // field-ref: androidx.core.app.NotificationManagerCompat$SideChannelManager->mRecordMap:java.util.Map
        // invoke: androidx.core.app.NotificationManagerCompat.getEnabledListenerPackages(android.content.Context):java.util.Set
        // invoke: java.util.Set.equals(java.lang.Object):boolean
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.Intent.<init>():void
        // invoke: android.content.Intent.setAction(java.lang.String):android.content.Intent
        // invoke: android.content.pm.PackageManager.queryIntentServices(android.content.Intent, int):java.util.List
        // invoke: java.util.HashSet.<init>():void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: android.content.ComponentName.<init>(java.lang.String, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map.containsKey(java.lang.Object):boolean
        // invoke: android.util.Log.isLoggable(java.lang.String, int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: androidx.core.app.NotificationManagerCompat$SideChannelManager$ListenerRecord.<init>(android.content.ComponentName):void
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Set.contains(java.lang.Object):boolean
        // invoke: android.util.Log.isLoggable(java.lang.String, int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: androidx.core.app.NotificationManagerCompat$SideChannelManager.ensureServiceUnbound(androidx.core.app.NotificationManagerCompat$SideChannelManager$ListenerRecord):void
        // invoke: java.util.Iterator.remove():void
    }
    public handleMessage(android.os.Message):boolean {
        // registers=5, insnsUnits=51, instructions=28, tries=0
        // type-ref: android.content.ComponentName
        // type-ref: android.content.ComponentName
        // type-ref: androidx.core.app.NotificationManagerCompat$ServiceConnectedEvent
        // type-ref: androidx.core.app.NotificationManagerCompat$Task
        // field-ref: android.os.Message->what:int
        // field-ref: android.os.Message->obj:java.lang.Object
        // field-ref: android.os.Message->obj:java.lang.Object
        // field-ref: android.os.Message->obj:java.lang.Object
        // field-ref: androidx.core.app.NotificationManagerCompat$ServiceConnectedEvent->componentName:android.content.ComponentName
        // field-ref: androidx.core.app.NotificationManagerCompat$ServiceConnectedEvent->iBinder:android.os.IBinder
        // field-ref: android.os.Message->obj:java.lang.Object
        // invoke: androidx.core.app.NotificationManagerCompat$SideChannelManager.handleRetryListenerQueue(android.content.ComponentName):void
        // invoke: androidx.core.app.NotificationManagerCompat$SideChannelManager.handleServiceDisconnected(android.content.ComponentName):void
        // invoke: androidx.core.app.NotificationManagerCompat$SideChannelManager.handleServiceConnected(android.content.ComponentName, android.os.IBinder):void
        // invoke: androidx.core.app.NotificationManagerCompat$SideChannelManager.handleQueueTask(androidx.core.app.NotificationManagerCompat$Task):void
    }
    public onServiceConnected(android.content.ComponentName, android.os.IBinder):void {
        // registers=6, insnsUnits=45, instructions=21, tries=0
        // const-string: "NotifManCompat"
        // const-string: "Connected to service "
        // type-ref: java.lang.StringBuilder
        // type-ref: androidx.core.app.NotificationManagerCompat$ServiceConnectedEvent
        // field-ref: androidx.core.app.NotificationManagerCompat$SideChannelManager->mHandler:android.os.Handler
        // invoke: android.util.Log.isLoggable(java.lang.String, int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: androidx.core.app.NotificationManagerCompat$ServiceConnectedEvent.<init>(android.content.ComponentName, android.os.IBinder):void
        // invoke: android.os.Handler.obtainMessage(int, java.lang.Object):android.os.Message
        // invoke: android.os.Message.sendToTarget():void
    }
    public onServiceDisconnected(android.content.ComponentName):void {
        // registers=5, insnsUnits=40, instructions=19, tries=0
        // const-string: "NotifManCompat"
        // const-string: "Disconnected from service "
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.core.app.NotificationManagerCompat$SideChannelManager->mHandler:android.os.Handler
        // invoke: android.util.Log.isLoggable(java.lang.String, int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: android.os.Handler.obtainMessage(int, java.lang.Object):android.os.Message
        // invoke: android.os.Message.sendToTarget():void
    }
    public queueTask(androidx.core.app.NotificationManagerCompat$Task):void {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.core.app.NotificationManagerCompat$SideChannelManager->mHandler:android.os.Handler
        // invoke: android.os.Handler.obtainMessage(int, java.lang.Object):android.os.Message
        // invoke: android.os.Message.sendToTarget():void
    }
}
