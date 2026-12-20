package androidx.core.app;
// SourceFile: NotificationManagerCompat.java from classes.dex
public final class NotificationManagerCompat {
    public static final java.lang.String ACTION_BIND_SIDE_CHANNEL;
    private static final java.lang.String CHECK_OP_NO_THROW;
    public static final java.lang.String EXTRA_USE_SIDE_CHANNEL;
    public static final int IMPORTANCE_DEFAULT;
    public static final int IMPORTANCE_HIGH;
    public static final int IMPORTANCE_LOW;
    public static final int IMPORTANCE_MAX;
    public static final int IMPORTANCE_MIN;
    public static final int IMPORTANCE_NONE;
    public static final int IMPORTANCE_UNSPECIFIED;
    static final int MAX_SIDE_CHANNEL_SDK_VERSION;
    private static final java.lang.String OP_POST_NOTIFICATION;
    private static final java.lang.String SETTING_ENABLED_NOTIFICATION_LISTENERS;
    private static final int SIDE_CHANNEL_RETRY_BASE_INTERVAL_MS;
    private static final int SIDE_CHANNEL_RETRY_MAX_COUNT;
    private static final java.lang.String TAG;
    private static java.util.Set sEnabledNotificationListenerPackages;
    private static java.lang.String sEnabledNotificationListeners;
    private static final java.lang.Object sEnabledNotificationListenersLock;
    private static final java.lang.Object sLock;
    private static androidx.core.app.NotificationManagerCompat$SideChannelManager sSideChannelManager;
    private final android.content.Context mContext;
    private final android.app.NotificationManager mNotificationManager;

    static <clinit>():void {
        // registers=1, insnsUnits=22, instructions=10, tries=0
        // type-ref: java.lang.Object
        // type-ref: java.util.HashSet
        // type-ref: java.lang.Object
        // field-ref: androidx.core.app.NotificationManagerCompat->sEnabledNotificationListenersLock:java.lang.Object
        // field-ref: androidx.core.app.NotificationManagerCompat->sEnabledNotificationListenerPackages:java.util.Set
        // field-ref: androidx.core.app.NotificationManagerCompat->sLock:java.lang.Object
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashSet.<init>():void
        // invoke: java.lang.Object.<init>():void
    }
    private <init>(android.content.Context):void {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // const-string: "notification"
        // type-ref: android.app.NotificationManager
        // field-ref: androidx.core.app.NotificationManagerCompat->mContext:android.content.Context
        // field-ref: androidx.core.app.NotificationManagerCompat->mNotificationManager:android.app.NotificationManager
        // invoke: java.lang.Object.<init>():void
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
    }
    public static from(android.content.Context):androidx.core.app.NotificationManagerCompat {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: androidx.core.app.NotificationManagerCompat
        // invoke: androidx.core.app.NotificationManagerCompat.<init>(android.content.Context):void
    }
    public static getEnabledListenerPackages(android.content.Context):java.util.Set {
        // registers=7, insnsUnits=71, instructions=41, tries=1
        // const-string: "enabled_notification_listeners"
        // const-string: ":"
        // type-ref: java.util.HashSet
        // field-ref: androidx.core.app.NotificationManagerCompat->sEnabledNotificationListenersLock:java.lang.Object
        // field-ref: androidx.core.app.NotificationManagerCompat->sEnabledNotificationListeners:java.lang.String
        // field-ref: androidx.core.app.NotificationManagerCompat->sEnabledNotificationListenerPackages:java.util.Set
        // field-ref: androidx.core.app.NotificationManagerCompat->sEnabledNotificationListeners:java.lang.String
        // field-ref: androidx.core.app.NotificationManagerCompat->sEnabledNotificationListenerPackages:java.util.Set
        // invoke: android.content.Context.getContentResolver():android.content.ContentResolver
        // invoke: android.provider.Settings$Secure.getString(android.content.ContentResolver, java.lang.String):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.String.split(java.lang.String, int):java.lang.String[]
        // invoke: java.util.HashSet.<init>(int):void
        // invoke: android.content.ComponentName.unflattenFromString(java.lang.String):android.content.ComponentName
        // invoke: android.content.ComponentName.getPackageName():java.lang.String
        // invoke: java.util.Set.add(java.lang.Object):boolean
    }
    private pushSideChannelQueue(androidx.core.app.NotificationManagerCompat$Task):void {
        // registers=5, insnsUnits=30, instructions=17, tries=1
        // type-ref: androidx.core.app.NotificationManagerCompat$SideChannelManager
        // field-ref: androidx.core.app.NotificationManagerCompat->sLock:java.lang.Object
        // field-ref: androidx.core.app.NotificationManagerCompat->sSideChannelManager:androidx.core.app.NotificationManagerCompat$SideChannelManager
        // field-ref: androidx.core.app.NotificationManagerCompat->mContext:android.content.Context
        // field-ref: androidx.core.app.NotificationManagerCompat->sSideChannelManager:androidx.core.app.NotificationManagerCompat$SideChannelManager
        // field-ref: androidx.core.app.NotificationManagerCompat->sSideChannelManager:androidx.core.app.NotificationManagerCompat$SideChannelManager
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: androidx.core.app.NotificationManagerCompat$SideChannelManager.<init>(android.content.Context):void
        // invoke: androidx.core.app.NotificationManagerCompat$SideChannelManager.queueTask(androidx.core.app.NotificationManagerCompat$Task):void
    }
    private static useSideChannelForNotification(android.app.Notification):boolean {
        // registers=2, insnsUnits=18, instructions=11, tries=0
        // const-string: "android.support.useSideChannel"
        // invoke: androidx.core.app.NotificationCompat.getExtras(android.app.Notification):android.os.Bundle
        // invoke: android.os.Bundle.getBoolean(java.lang.String):boolean
    }
    public areNotificationsEnabled():boolean {
        // registers=12, insnsUnits=130, instructions=69, tries=1
        // const-string: "appops"
        // const-string: "checkOpNoThrow"
        // const-string: "OP_POST_NOTIFICATION"
        // type-ref: android.app.AppOpsManager
        // type-ref: android.app.AppOpsManager
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.String
        // type-ref: java.lang.Integer
        // type-ref: java.lang.Integer
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Integer
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.app.NotificationManagerCompat->mNotificationManager:android.app.NotificationManager
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.app.NotificationManagerCompat->mContext:android.content.Context
        // field-ref: androidx.core.app.NotificationManagerCompat->mContext:android.content.Context
        // field-ref: androidx.core.app.NotificationManagerCompat->mContext:android.content.Context
        // field-ref: android.content.pm.ApplicationInfo->uid:int
        // field-ref: java.lang.Integer->TYPE:java.lang.Class
        // field-ref: java.lang.Integer->TYPE:java.lang.Class
        // invoke: android.app.NotificationManager.areNotificationsEnabled():boolean
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.content.Context.getApplicationInfo():android.content.pm.ApplicationInfo
        // invoke: android.content.Context.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: java.lang.Class.getMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.Class.getDeclaredField(java.lang.String):java.lang.reflect.Field
        // invoke: java.lang.reflect.Field.get(java.lang.Object):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
    }
    public cancel(int):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.core.app.NotificationManagerCompat.cancel(java.lang.String, int):void
    }
    public cancel(java.lang.String, int):void {
        // registers=5, insnsUnits=26, instructions=12, tries=0
        // type-ref: androidx.core.app.NotificationManagerCompat$CancelTask
        // field-ref: androidx.core.app.NotificationManagerCompat->mNotificationManager:android.app.NotificationManager
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.app.NotificationManagerCompat->mContext:android.content.Context
        // invoke: android.app.NotificationManager.cancel(java.lang.String, int):void
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: androidx.core.app.NotificationManagerCompat$CancelTask.<init>(java.lang.String, int, java.lang.String):void
        // invoke: androidx.core.app.NotificationManagerCompat.pushSideChannelQueue(androidx.core.app.NotificationManagerCompat$Task):void
    }
    public cancelAll():void {
        // registers=3, insnsUnits=26, instructions=12, tries=0
        // type-ref: androidx.core.app.NotificationManagerCompat$CancelTask
        // field-ref: androidx.core.app.NotificationManagerCompat->mNotificationManager:android.app.NotificationManager
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.app.NotificationManagerCompat->mContext:android.content.Context
        // invoke: android.app.NotificationManager.cancelAll():void
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: androidx.core.app.NotificationManagerCompat$CancelTask.<init>(java.lang.String):void
        // invoke: androidx.core.app.NotificationManagerCompat.pushSideChannelQueue(androidx.core.app.NotificationManagerCompat$Task):void
    }
    public createNotificationChannel(android.app.NotificationChannel):void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.app.NotificationManagerCompat->mNotificationManager:android.app.NotificationManager
        // invoke: android.app.NotificationManager.createNotificationChannel(android.app.NotificationChannel):void
    }
    public createNotificationChannel(androidx.core.app.NotificationChannelCompat):void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // invoke: androidx.core.app.NotificationChannelCompat.getNotificationChannel():android.app.NotificationChannel
        // invoke: androidx.core.app.NotificationManagerCompat.createNotificationChannel(android.app.NotificationChannel):void
    }
    public createNotificationChannelGroup(android.app.NotificationChannelGroup):void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.app.NotificationManagerCompat->mNotificationManager:android.app.NotificationManager
        // invoke: android.app.NotificationManager.createNotificationChannelGroup(android.app.NotificationChannelGroup):void
    }
    public createNotificationChannelGroup(androidx.core.app.NotificationChannelGroupCompat):void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // invoke: androidx.core.app.NotificationChannelGroupCompat.getNotificationChannelGroup():android.app.NotificationChannelGroup
        // invoke: androidx.core.app.NotificationManagerCompat.createNotificationChannelGroup(android.app.NotificationChannelGroup):void
    }
    public createNotificationChannelGroups(java.util.List):void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.app.NotificationManagerCompat->mNotificationManager:android.app.NotificationManager
        // invoke: android.app.NotificationManager.createNotificationChannelGroups(java.util.List):void
    }
    public createNotificationChannelGroupsCompat(java.util.List):void {
        // registers=4, insnsUnits=51, instructions=25, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: androidx.core.app.NotificationChannelGroupCompat
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.app.NotificationManagerCompat->mNotificationManager:android.app.NotificationManager
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.List.size():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.core.app.NotificationChannelGroupCompat.getNotificationChannelGroup():android.app.NotificationChannelGroup
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: android.app.NotificationManager.createNotificationChannelGroups(java.util.List):void
    }
    public createNotificationChannels(java.util.List):void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.app.NotificationManagerCompat->mNotificationManager:android.app.NotificationManager
        // invoke: android.app.NotificationManager.createNotificationChannels(java.util.List):void
    }
    public createNotificationChannelsCompat(java.util.List):void {
        // registers=4, insnsUnits=51, instructions=25, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: androidx.core.app.NotificationChannelCompat
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.app.NotificationManagerCompat->mNotificationManager:android.app.NotificationManager
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.List.size():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.core.app.NotificationChannelCompat.getNotificationChannel():android.app.NotificationChannel
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: android.app.NotificationManager.createNotificationChannels(java.util.List):void
    }
    public deleteNotificationChannel(java.lang.String):void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.app.NotificationManagerCompat->mNotificationManager:android.app.NotificationManager
        // invoke: android.app.NotificationManager.deleteNotificationChannel(java.lang.String):void
    }
    public deleteNotificationChannelGroup(java.lang.String):void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.app.NotificationManagerCompat->mNotificationManager:android.app.NotificationManager
        // invoke: android.app.NotificationManager.deleteNotificationChannelGroup(java.lang.String):void
    }
    public deleteUnlistedNotificationChannels(java.util.Collection):void {
        // registers=6, insnsUnits=67, instructions=35, tries=0
        // type-ref: android.app.NotificationChannel
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.app.NotificationManagerCompat->mNotificationManager:android.app.NotificationManager
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.app.NotificationManagerCompat->mNotificationManager:android.app.NotificationManager
        // invoke: android.app.NotificationManager.getNotificationChannels():java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: android.app.NotificationChannel.getId():java.lang.String
        // invoke: java.util.Collection.contains(java.lang.Object):boolean
        // invoke: android.app.NotificationChannel.getParentChannelId():java.lang.String
        // invoke: java.util.Collection.contains(java.lang.Object):boolean
        // invoke: android.app.NotificationChannel.getId():java.lang.String
        // invoke: android.app.NotificationManager.deleteNotificationChannel(java.lang.String):void
    }
    public getImportance():int {
        // registers=3, insnsUnits=16, instructions=9, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.app.NotificationManagerCompat->mNotificationManager:android.app.NotificationManager
        // invoke: android.app.NotificationManager.getImportance():int
    }
    public getNotificationChannel(java.lang.String):android.app.NotificationChannel {
        // registers=4, insnsUnits=15, instructions=9, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.app.NotificationManagerCompat->mNotificationManager:android.app.NotificationManager
        // invoke: android.app.NotificationManager.getNotificationChannel(java.lang.String):android.app.NotificationChannel
    }
    public getNotificationChannel(java.lang.String, java.lang.String):android.app.NotificationChannel {
        // registers=5, insnsUnits=18, instructions=10, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.app.NotificationManagerCompat->mNotificationManager:android.app.NotificationManager
        // invoke: android.app.NotificationManager.getNotificationChannel(java.lang.String, java.lang.String):android.app.NotificationChannel
        // invoke: androidx.core.app.NotificationManagerCompat.getNotificationChannel(java.lang.String):android.app.NotificationChannel
    }
    public getNotificationChannelCompat(java.lang.String):androidx.core.app.NotificationChannelCompat {
        // registers=4, insnsUnits=20, instructions=11, tries=0
        // type-ref: androidx.core.app.NotificationChannelCompat
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.app.NotificationManagerCompat.getNotificationChannel(java.lang.String):android.app.NotificationChannel
        // invoke: androidx.core.app.NotificationChannelCompat.<init>(android.app.NotificationChannel):void
    }
    public getNotificationChannelCompat(java.lang.String, java.lang.String):androidx.core.app.NotificationChannelCompat {
        // registers=5, insnsUnits=20, instructions=11, tries=0
        // type-ref: androidx.core.app.NotificationChannelCompat
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.app.NotificationManagerCompat.getNotificationChannel(java.lang.String, java.lang.String):android.app.NotificationChannel
        // invoke: androidx.core.app.NotificationChannelCompat.<init>(android.app.NotificationChannel):void
    }
    public getNotificationChannelGroup(java.lang.String):android.app.NotificationChannelGroup {
        // registers=6, insnsUnits=52, instructions=28, tries=0
        // type-ref: android.app.NotificationChannelGroup
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.app.NotificationManagerCompat->mNotificationManager:android.app.NotificationManager
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.app.NotificationManager.getNotificationChannelGroup(java.lang.String):android.app.NotificationChannelGroup
        // invoke: androidx.core.app.NotificationManagerCompat.getNotificationChannelGroups():java.util.List
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: android.app.NotificationChannelGroup.getId():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    public getNotificationChannelGroupCompat(java.lang.String):androidx.core.app.NotificationChannelGroupCompat {
        // registers=4, insnsUnits=42, instructions=22, tries=0
        // type-ref: androidx.core.app.NotificationChannelGroupCompat
        // type-ref: androidx.core.app.NotificationChannelGroupCompat
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.app.NotificationManagerCompat.getNotificationChannelGroup(java.lang.String):android.app.NotificationChannelGroup
        // invoke: androidx.core.app.NotificationChannelGroupCompat.<init>(android.app.NotificationChannelGroup):void
        // invoke: androidx.core.app.NotificationManagerCompat.getNotificationChannelGroup(java.lang.String):android.app.NotificationChannelGroup
        // invoke: androidx.core.app.NotificationManagerCompat.getNotificationChannels():java.util.List
        // invoke: androidx.core.app.NotificationChannelGroupCompat.<init>(android.app.NotificationChannelGroup, java.util.List):void
    }
    public getNotificationChannelGroups():java.util.List {
        // registers=3, insnsUnits=18, instructions=10, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.app.NotificationManagerCompat->mNotificationManager:android.app.NotificationManager
        // invoke: android.app.NotificationManager.getNotificationChannelGroups():java.util.List
        // invoke: java.util.Collections.emptyList():java.util.List
    }
    public getNotificationChannelGroupsCompat():java.util.List {
        // registers=7, insnsUnits=84, instructions=42, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: android.app.NotificationChannelGroup
        // type-ref: androidx.core.app.NotificationChannelGroupCompat
        // type-ref: androidx.core.app.NotificationChannelGroupCompat
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.app.NotificationManagerCompat.getNotificationChannelGroups():java.util.List
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.Collections.emptyList():java.util.List
        // invoke: androidx.core.app.NotificationManagerCompat.getNotificationChannels():java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.core.app.NotificationChannelGroupCompat.<init>(android.app.NotificationChannelGroup):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: androidx.core.app.NotificationChannelGroupCompat.<init>(android.app.NotificationChannelGroup, java.util.List):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.Collections.emptyList():java.util.List
    }
    public getNotificationChannels():java.util.List {
        // registers=3, insnsUnits=18, instructions=10, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.app.NotificationManagerCompat->mNotificationManager:android.app.NotificationManager
        // invoke: android.app.NotificationManager.getNotificationChannels():java.util.List
        // invoke: java.util.Collections.emptyList():java.util.List
    }
    public getNotificationChannelsCompat():java.util.List {
        // registers=5, insnsUnits=56, instructions=28, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: android.app.NotificationChannel
        // type-ref: androidx.core.app.NotificationChannelCompat
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.app.NotificationManagerCompat.getNotificationChannels():java.util.List
        // invoke: java.util.List.isEmpty():boolean
        // invoke: java.util.List.size():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.core.app.NotificationChannelCompat.<init>(android.app.NotificationChannel):void
        // invoke: java.util.List.add(java.lang.Object):boolean
        // invoke: java.util.Collections.emptyList():java.util.List
    }
    public notify(int, android.app.Notification):void {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.core.app.NotificationManagerCompat.notify(java.lang.String, int, android.app.Notification):void
    }
    public notify(java.lang.String, int, android.app.Notification):void {
        // registers=6, insnsUnits=32, instructions=15, tries=0
        // type-ref: androidx.core.app.NotificationManagerCompat$NotifyTask
        // field-ref: androidx.core.app.NotificationManagerCompat->mContext:android.content.Context
        // field-ref: androidx.core.app.NotificationManagerCompat->mNotificationManager:android.app.NotificationManager
        // field-ref: androidx.core.app.NotificationManagerCompat->mNotificationManager:android.app.NotificationManager
        // invoke: androidx.core.app.NotificationManagerCompat.useSideChannelForNotification(android.app.Notification):boolean
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: androidx.core.app.NotificationManagerCompat$NotifyTask.<init>(java.lang.String, int, java.lang.String, android.app.Notification):void
        // invoke: androidx.core.app.NotificationManagerCompat.pushSideChannelQueue(androidx.core.app.NotificationManagerCompat$Task):void
        // invoke: android.app.NotificationManager.cancel(java.lang.String, int):void
        // invoke: android.app.NotificationManager.notify(java.lang.String, int, android.app.Notification):void
    }
}
