package androidx.work;
// SourceFile: OneTimeWorkRequest.java from classes.dex
public final class OneTimeWorkRequest extends androidx.work.WorkRequest {
    <init>(androidx.work.OneTimeWorkRequest$Builder):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.work.OneTimeWorkRequest$Builder->mId:java.util.UUID
        // field-ref: androidx.work.OneTimeWorkRequest$Builder->mWorkSpec:androidx.work.impl.model.WorkSpec
        // field-ref: androidx.work.OneTimeWorkRequest$Builder->mTags:java.util.Set
        // invoke: androidx.work.WorkRequest.<init>(java.util.UUID, androidx.work.impl.model.WorkSpec, java.util.Set):void
    }
    public static from(java.lang.Class):androidx.work.OneTimeWorkRequest {
        // registers=2, insnsUnits=12, instructions=6, tries=0
        // type-ref: androidx.work.OneTimeWorkRequest$Builder
        // type-ref: androidx.work.OneTimeWorkRequest
        // invoke: androidx.work.OneTimeWorkRequest$Builder.<init>(java.lang.Class):void
        // invoke: androidx.work.OneTimeWorkRequest$Builder.build():androidx.work.WorkRequest
    }
    public static from(java.util.List):java.util.List {
        // registers=4, insnsUnits=41, instructions=20, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.Class
        // type-ref: androidx.work.OneTimeWorkRequest$Builder
        // type-ref: androidx.work.OneTimeWorkRequest
        // invoke: java.util.List.size():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.work.OneTimeWorkRequest$Builder.<init>(java.lang.Class):void
        // invoke: androidx.work.OneTimeWorkRequest$Builder.build():androidx.work.WorkRequest
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
}
