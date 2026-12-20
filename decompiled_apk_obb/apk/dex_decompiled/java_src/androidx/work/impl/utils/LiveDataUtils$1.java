package androidx.work.impl.utils;
// SourceFile: LiveDataUtils.java from classes.dex
class LiveDataUtils$1 implements androidx.lifecycle.Observer {
    java.lang.Object mCurrentOutput;
    final java.lang.Object val$lock;
    final androidx.arch.core.util.Function val$mappingMethod;
    final androidx.lifecycle.MediatorLiveData val$outputLiveData;
    final androidx.work.impl.utils.taskexecutor.TaskExecutor val$workTaskExecutor;

    <init>(androidx.work.impl.utils.taskexecutor.TaskExecutor, java.lang.Object, androidx.arch.core.util.Function, androidx.lifecycle.MediatorLiveData):void {
        // registers=5, insnsUnits=15, instructions=8, tries=0
        // field-ref: androidx.work.impl.utils.LiveDataUtils$1->val$workTaskExecutor:androidx.work.impl.utils.taskexecutor.TaskExecutor
        // field-ref: androidx.work.impl.utils.LiveDataUtils$1->val$lock:java.lang.Object
        // field-ref: androidx.work.impl.utils.LiveDataUtils$1->val$mappingMethod:androidx.arch.core.util.Function
        // field-ref: androidx.work.impl.utils.LiveDataUtils$1->val$outputLiveData:androidx.lifecycle.MediatorLiveData
        // field-ref: androidx.work.impl.utils.LiveDataUtils$1->mCurrentOutput:java.lang.Object
        // invoke: java.lang.Object.<init>():void
    }
    public onChanged(java.lang.Object):void {
        // registers=4, insnsUnits=11, instructions=5, tries=0
        // type-ref: androidx.work.impl.utils.LiveDataUtils$1$1
        // field-ref: androidx.work.impl.utils.LiveDataUtils$1->val$workTaskExecutor:androidx.work.impl.utils.taskexecutor.TaskExecutor
        // invoke: androidx.work.impl.utils.LiveDataUtils$1$1.<init>(androidx.work.impl.utils.LiveDataUtils$1, java.lang.Object):void
        // invoke: androidx.work.impl.utils.taskexecutor.TaskExecutor.executeOnBackgroundThread(java.lang.Runnable):void
    }
}
