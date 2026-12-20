package androidx.work.impl.model;
// SourceFile: WorkSpec.java from classes.dex
class WorkSpec$1 implements androidx.arch.core.util.Function {
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public apply(java.lang.Object):java.lang.Object {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: java.util.List
        // invoke: androidx.work.impl.model.WorkSpec$1.apply(java.util.List):java.util.List
    }
    public apply(java.util.List):java.util.List {
        // registers=4, insnsUnits=38, instructions=20, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: androidx.work.impl.model.WorkSpec$WorkInfoPojo
        // invoke: java.util.List.size():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.work.impl.model.WorkSpec$WorkInfoPojo.toWorkInfo():androidx.work.WorkInfo
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
}
