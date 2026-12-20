package androidx.work.impl.background.systemalarm;
// SourceFile: SystemAlarmDispatcher.java from classes.dex
class SystemAlarmDispatcher$AddRunnable implements java.lang.Runnable {
    private final androidx.work.impl.background.systemalarm.SystemAlarmDispatcher mDispatcher;
    private final android.content.Intent mIntent;
    private final int mStartId;

    <init>(androidx.work.impl.background.systemalarm.SystemAlarmDispatcher, android.content.Intent, int):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher$AddRunnable->mDispatcher:androidx.work.impl.background.systemalarm.SystemAlarmDispatcher
        // field-ref: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher$AddRunnable->mIntent:android.content.Intent
        // field-ref: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher$AddRunnable->mStartId:int
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher$AddRunnable->mDispatcher:androidx.work.impl.background.systemalarm.SystemAlarmDispatcher
        // field-ref: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher$AddRunnable->mIntent:android.content.Intent
        // field-ref: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher$AddRunnable->mStartId:int
        // invoke: androidx.work.impl.background.systemalarm.SystemAlarmDispatcher.add(android.content.Intent, int):boolean
    }
}
