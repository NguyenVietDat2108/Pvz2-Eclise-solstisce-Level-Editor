package androidx.work.impl.background.systemalarm;
// SourceFile: SystemAlarmService.java from classes.dex
public class SystemAlarmService extends androidx.lifecycle.LifecycleService implements androidx.work.impl.background.systemalarm.SystemAlarmDispatcher$CommandsCompletedListener {
    private static final java.lang.String TAG;
    private androidx.work.impl.background.systemalarm.SystemAlarmDispatcher mDispatcher;
    private boolean mIsShutdown;

    static <clinit>():void {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // const-string: "SystemAlarmService"
        // field-ref: androidx.work.impl.background.systemalarm.SystemAlarmService->TAG:java.lang.String
        // invoke: androidx.work.Logger.tagWithPrefix(java.lang.String):java.lang.String
    }
    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.lifecycle.LifecycleService.<init>():void
    }
    private initializeDispatcher():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // type-ref: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher
        // field-ref: androidx.work.impl.background.systemalarm.SystemAlarmService->mDispatcher:androidx.work.impl.background.systemalarm.SystemAlarmDispatcher
        // invoke: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher.<init>(android.content.Context):void
        // invoke: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher.setCompletedListener(androidx.work.impl.background.systemalarm.SystemAlarmDispatcher$CommandsCompletedListener):void
    }
    public onAllCommandsCompleted():void {
        // registers=5, insnsUnits=24, instructions=12, tries=0
        // const-string: "All commands completed in dispatcher"
        // type-ref: java.lang.Throwable[]
        // field-ref: androidx.work.impl.background.systemalarm.SystemAlarmService->mIsShutdown:boolean
        // field-ref: androidx.work.impl.background.systemalarm.SystemAlarmService->TAG:java.lang.String
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.impl.utils.WakeLocks.checkWakeLocks():void
        // invoke: androidx.work.impl.background.systemalarm.SystemAlarmService.stopSelf():void
    }
    public onCreate():void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.work.impl.background.systemalarm.SystemAlarmService->mIsShutdown:boolean
        // invoke: androidx.lifecycle.LifecycleService.onCreate():void
        // invoke: androidx.work.impl.background.systemalarm.SystemAlarmService.initializeDispatcher():void
    }
    public onDestroy():void {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.work.impl.background.systemalarm.SystemAlarmService->mIsShutdown:boolean
        // field-ref: androidx.work.impl.background.systemalarm.SystemAlarmService->mDispatcher:androidx.work.impl.background.systemalarm.SystemAlarmDispatcher
        // invoke: androidx.lifecycle.LifecycleService.onDestroy():void
        // invoke: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher.onDestroy():void
    }
    public onStartCommand(android.content.Intent, int, int):int {
        // registers=8, insnsUnits=40, instructions=19, tries=0
        // const-string: "Re-initializing SystemAlarmDispatcher after a request to shut-down."
        // type-ref: java.lang.Throwable[]
        // field-ref: androidx.work.impl.background.systemalarm.SystemAlarmService->mIsShutdown:boolean
        // field-ref: androidx.work.impl.background.systemalarm.SystemAlarmService->TAG:java.lang.String
        // field-ref: androidx.work.impl.background.systemalarm.SystemAlarmService->mDispatcher:androidx.work.impl.background.systemalarm.SystemAlarmDispatcher
        // field-ref: androidx.work.impl.background.systemalarm.SystemAlarmService->mIsShutdown:boolean
        // field-ref: androidx.work.impl.background.systemalarm.SystemAlarmService->mDispatcher:androidx.work.impl.background.systemalarm.SystemAlarmDispatcher
        // invoke: androidx.lifecycle.LifecycleService.onStartCommand(android.content.Intent, int, int):int
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: androidx.work.Logger.info(java.lang.String, java.lang.String, java.lang.Throwable[]):void
        // invoke: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher.onDestroy():void
        // invoke: androidx.work.impl.background.systemalarm.SystemAlarmService.initializeDispatcher():void
        // invoke: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher.add(android.content.Intent, int):boolean
    }
}
