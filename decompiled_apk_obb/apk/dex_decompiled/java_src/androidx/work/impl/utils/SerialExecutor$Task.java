package androidx.work.impl.utils;
// SourceFile: SerialExecutor.java from classes.dex
class SerialExecutor$Task implements java.lang.Runnable {
    final java.lang.Runnable mRunnable;
    final androidx.work.impl.utils.SerialExecutor mSerialExecutor;

    <init>(androidx.work.impl.utils.SerialExecutor, java.lang.Runnable):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.work.impl.utils.SerialExecutor$Task->mSerialExecutor:androidx.work.impl.utils.SerialExecutor
        // field-ref: androidx.work.impl.utils.SerialExecutor$Task->mRunnable:java.lang.Runnable
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=3, insnsUnits=18, instructions=9, tries=1
        // field-ref: androidx.work.impl.utils.SerialExecutor$Task->mRunnable:java.lang.Runnable
        // field-ref: androidx.work.impl.utils.SerialExecutor$Task->mSerialExecutor:androidx.work.impl.utils.SerialExecutor
        // field-ref: androidx.work.impl.utils.SerialExecutor$Task->mSerialExecutor:androidx.work.impl.utils.SerialExecutor
        // invoke: java.lang.Runnable.run():void
        // invoke: androidx.work.impl.utils.SerialExecutor.scheduleNext():void
        // invoke: androidx.work.impl.utils.SerialExecutor.scheduleNext():void
    }
}
