package androidx.work.impl.foreground;
// SourceFile: SystemForegroundService.java from classes.dex
public class SystemForegroundService extends androidx.lifecycle.LifecycleService implements androidx.work.impl.foreground.SystemForegroundDispatcher$Callback {
    private static final java.lang.String TAG;
    private static androidx.work.impl.foreground.SystemForegroundService sForegroundService;
    androidx.work.impl.foreground.SystemForegroundDispatcher mDispatcher;
    private android.os.Handler mHandler;
    private boolean mIsShutdown;
    android.app.NotificationManager mNotificationManager;

    static <clinit>():void {
        // registers=1, insnsUnits=12, instructions=7, tries=0
        // const-string: "SystemFgService"
        // field-ref: androidx.work.impl.foreground.SystemForegroundService->TAG:java.lang.String
        // field-ref: androidx.work.impl.foreground.SystemForegroundService->sForegroundService:androidx.work.impl.foreground.SystemForegroundService
        // invoke: androidx.work.Logger.tagWithPrefix(java.lang.String):java.lang.String
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.lifecycle.LifecycleService.<init>():void
    }
    public static getInstance():androidx.work.impl.foreground.SystemForegroundService {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.work.impl.foreground.SystemForegroundService->sForegroundService:androidx.work.impl.foreground.SystemForegroundService
    }
    private initializeDispatcher():void {
        // registers=3, insnsUnits=40, instructions=19, tries=0
        // const-string: "notification"
        // type-ref: android.os.Handler
        // type-ref: android.app.NotificationManager
        // type-ref: androidx.work.impl.foreground.SystemForegroundDispatcher
        // field-ref: androidx.work.impl.foreground.SystemForegroundService->mHandler:android.os.Handler
        // field-ref: androidx.work.impl.foreground.SystemForegroundService->mNotificationManager:android.app.NotificationManager
        // field-ref: androidx.work.impl.foreground.SystemForegroundService->mDispatcher:androidx.work.impl.foreground.SystemForegroundDispatcher
        // invoke: android.os.Looper.getMainLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper):void
        // invoke: androidx.work.impl.foreground.SystemForegroundService.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: androidx.work.impl.foreground.SystemForegroundService.getApplicationContext():android.content.Context
        // invoke: androidx.work.impl.foreground.SystemForegroundDispatcher.<init>(android.content.Context):void
        // invoke: androidx.work.impl.foreground.SystemForegroundDispatcher.setCallback(androidx.work.impl.foreground.SystemForegroundDispatcher$Callback):void
    }
    public cancelNotification(int):void {
        // registers=4, insnsUnits=11, instructions=5, tries=0
        // type-ref: androidx.work.impl.foreground.SystemForegroundService$3
        // field-ref: androidx.work.impl.foreground.SystemForegroundService->mHandler:android.os.Handler
        // invoke: androidx.work.impl.foreground.SystemForegroundService$3.<init>(androidx.work.impl.foreground.SystemForegroundService, int):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
    public notify(int, android.app.Notification):void {
        // registers=5, insnsUnits=11, instructions=5, tries=0
        // type-ref: androidx.work.impl.foreground.SystemForegroundService$2
        // field-ref: androidx.work.impl.foreground.SystemForegroundService->mHandler:android.os.Handler
        // invoke: androidx.work.impl.foreground.SystemForegroundService$2.<init>(androidx.work.impl.foreground.SystemForegroundService, int, android.app.Notification):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
    public onCreate():void {
        // registers=1, insnsUnits=9, instructions=4, tries=0
        // field-ref: androidx.work.impl.foreground.SystemForegroundService->sForegroundService:androidx.work.impl.foreground.SystemForegroundService
        // invoke: androidx.lifecycle.LifecycleService.onCreate():void
        // invoke: androidx.work.impl.foreground.SystemForegroundService.initializeDispatcher():void
    }
    public onDestroy():void {
        // registers=2, insnsUnits=9, instructions=4, tries=0
        // field-ref: androidx.work.impl.foreground.SystemForegroundService->mDispatcher:androidx.work.impl.foreground.SystemForegroundDispatcher
        // invoke: androidx.lifecycle.LifecycleService.onDestroy():void
        // invoke: androidx.work.impl.foreground.SystemForegroundDispatcher.onDestroy():void
    }
    public onStartCommand(android.content.Intent, int, int):int {
        // registers=7, insnsUnits=40, instructions=19, tries=0
        // const-string: "Re-initializing SystemForegroundService after a request to shut-down."
        // type-ref: java.lang.Throwable[]
        // field-ref: androidx.work.impl.foreground.SystemForegroundService->mIsShutdown:boolean
        // field-ref: androidx.work.impl.foreground.SystemForegroundService->TAG:java.lang.String
        // field-ref: androidx.work.impl.foreground.SystemForegroundService->mDispatcher:androidx.work.impl.foreground.SystemForegroundDispatcher
        // field-ref: androidx.work.impl.foreground.SystemForegroundService->mIsShutdown:boolean
        // field-ref: androidx.work.impl.foreground.SystemForegroundService->mDispatcher:androidx.work.impl.foreground.SystemForegroundDispatcher
        // invoke: androidx.lifecycle.LifecycleService.onStartCommand(android.content.Intent, int, int):int
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: androidx.work.Logger.info(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.impl.foreground.SystemForegroundDispatcher.onDestroy():void
        // invoke: androidx.work.impl.foreground.SystemForegroundService.initializeDispatcher():void
        // invoke: androidx.work.impl.foreground.SystemForegroundDispatcher.onStartCommand(android.content.Intent):void
    }
    public startForeground(int, int, android.app.Notification):void {
        // registers=6, insnsUnits=11, instructions=5, tries=0
        // type-ref: androidx.work.impl.foreground.SystemForegroundService$1
        // field-ref: androidx.work.impl.foreground.SystemForegroundService->mHandler:android.os.Handler
        // invoke: androidx.work.impl.foreground.SystemForegroundService$1.<init>(androidx.work.impl.foreground.SystemForegroundService, int, android.app.Notification, int):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
    public stop():void {
        // registers=6, insnsUnits=33, instructions=17, tries=0
        // const-string: "All commands completed."
        // type-ref: java.lang.Throwable[]
        // field-ref: androidx.work.impl.foreground.SystemForegroundService->mIsShutdown:boolean
        // field-ref: androidx.work.impl.foreground.SystemForegroundService->TAG:java.lang.String
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.work.impl.foreground.SystemForegroundService->sForegroundService:androidx.work.impl.foreground.SystemForegroundService
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.impl.foreground.SystemForegroundService.stopForeground(boolean):void
        // invoke: androidx.work.impl.foreground.SystemForegroundService.stopSelf():void
    }
}
