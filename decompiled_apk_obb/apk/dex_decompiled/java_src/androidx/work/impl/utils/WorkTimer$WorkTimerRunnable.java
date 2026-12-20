package androidx.work.impl.utils;
// SourceFile: WorkTimer.java from classes.dex
public class WorkTimer$WorkTimerRunnable implements java.lang.Runnable {
    static final java.lang.String TAG;
    private final java.lang.String mWorkSpecId;
    private final androidx.work.impl.utils.WorkTimer mWorkTimer;

    <init>(androidx.work.impl.utils.WorkTimer, java.lang.String):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.work.impl.utils.WorkTimer$WorkTimerRunnable->mWorkTimer:androidx.work.impl.utils.WorkTimer
        // field-ref: androidx.work.impl.utils.WorkTimer$WorkTimerRunnable->mWorkSpecId:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=8, insnsUnits=69, instructions=38, tries=1
        // const-string: "WrkTimerRunnable"
        // const-string: "Timer with %s is already marked as complete."
        // type-ref: androidx.work.impl.utils.WorkTimer$WorkTimerRunnable
        // type-ref: androidx.work.impl.utils.WorkTimer$TimeLimitExceededListener
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Throwable[]
        // field-ref: androidx.work.impl.utils.WorkTimer$WorkTimerRunnable->mWorkTimer:androidx.work.impl.utils.WorkTimer
        // field-ref: androidx.work.impl.utils.WorkTimer->mLock:java.lang.Object
        // field-ref: androidx.work.impl.utils.WorkTimer$WorkTimerRunnable->mWorkTimer:androidx.work.impl.utils.WorkTimer
        // field-ref: androidx.work.impl.utils.WorkTimer->mTimerMap:java.util.Map
        // field-ref: androidx.work.impl.utils.WorkTimer$WorkTimerRunnable->mWorkSpecId:java.lang.String
        // field-ref: androidx.work.impl.utils.WorkTimer$WorkTimerRunnable->mWorkTimer:androidx.work.impl.utils.WorkTimer
        // field-ref: androidx.work.impl.utils.WorkTimer->mListeners:java.util.Map
        // field-ref: androidx.work.impl.utils.WorkTimer$WorkTimerRunnable->mWorkSpecId:java.lang.String
        // field-ref: androidx.work.impl.utils.WorkTimer$WorkTimerRunnable->mWorkSpecId:java.lang.String
        // field-ref: androidx.work.impl.utils.WorkTimer$WorkTimerRunnable->mWorkSpecId:java.lang.String
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
        // invoke: androidx.work.impl.utils.WorkTimer$TimeLimitExceededListener.onTimeLimitExceeded(java.lang.String):void
        // invoke: androidx.work.Logger.get():androidx.work.Logger
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: androidx.work.Logger.debug(java.lang.String, java.lang.String, java.lang.Throwable[]):void
    }
}
