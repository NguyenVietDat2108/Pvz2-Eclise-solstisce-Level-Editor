package androidx.work.impl;
// SourceFile: WorkManagerImpl.java from classes.dex
class WorkManagerImpl$2 implements androidx.arch.core.util.Function {
    final androidx.work.impl.WorkManagerImpl this$0;

    <init>(androidx.work.impl.WorkManagerImpl):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.work.impl.WorkManagerImpl$2->this$0:androidx.work.impl.WorkManagerImpl
        // invoke: java.lang.Object.<init>():void
    }
    public apply(java.util.List):androidx.work.WorkInfo {
        // registers=3, insnsUnits=22, instructions=13, tries=0
        // type-ref: androidx.work.impl.model.WorkSpec$WorkInfoPojo
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: androidx.work.impl.model.WorkSpec$WorkInfoPojo.toWorkInfo():androidx.work.WorkInfo
    }
    public apply(java.lang.Object):java.lang.Object {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: java.util.List
        // invoke: androidx.work.impl.WorkManagerImpl$2.apply(java.util.List):androidx.work.WorkInfo
    }
}
