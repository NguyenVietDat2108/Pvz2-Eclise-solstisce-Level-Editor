package androidx.work.impl;
// SourceFile: WorkManagerImpl.java from classes.dex
class WorkManagerImpl$1 implements java.lang.Runnable {
    final androidx.work.impl.WorkManagerImpl this$0;
    final androidx.work.impl.utils.futures.SettableFuture val$future;
    final androidx.work.impl.utils.PreferenceUtils val$preferenceUtils;

    <init>(androidx.work.impl.WorkManagerImpl, androidx.work.impl.utils.futures.SettableFuture, androidx.work.impl.utils.PreferenceUtils):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.work.impl.WorkManagerImpl$1->this$0:androidx.work.impl.WorkManagerImpl
        // field-ref: androidx.work.impl.WorkManagerImpl$1->val$future:androidx.work.impl.utils.futures.SettableFuture
        // field-ref: androidx.work.impl.WorkManagerImpl$1->val$preferenceUtils:androidx.work.impl.utils.PreferenceUtils
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=4, insnsUnits=23, instructions=12, tries=1
        // field-ref: androidx.work.impl.WorkManagerImpl$1->val$future:androidx.work.impl.utils.futures.SettableFuture
        // field-ref: androidx.work.impl.WorkManagerImpl$1->val$preferenceUtils:androidx.work.impl.utils.PreferenceUtils
        // field-ref: androidx.work.impl.WorkManagerImpl$1->val$future:androidx.work.impl.utils.futures.SettableFuture
        // invoke: androidx.work.impl.utils.PreferenceUtils.getLastCancelAllTimeMillis():long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: androidx.work.impl.utils.futures.SettableFuture.set(java.lang.Object):boolean
        // invoke: androidx.work.impl.utils.futures.SettableFuture.setException(java.lang.Throwable):boolean
    }
}
