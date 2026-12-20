package androidx.work;
// SourceFile: OneTimeWorkRequest.java from classes.dex
public final class OneTimeWorkRequest$Builder extends androidx.work.WorkRequest$Builder {
    public <init>(java.lang.Class):void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // type-ref: androidx.work.OverwritingInputMerger
        // field-ref: androidx.work.OneTimeWorkRequest$Builder->mWorkSpec:androidx.work.impl.model.WorkSpec
        // field-ref: androidx.work.impl.model.WorkSpec->inputMergerClassName:java.lang.String
        // invoke: androidx.work.WorkRequest$Builder.<init>(java.lang.Class):void
        // invoke: java.lang.Class.getName():java.lang.String
    }
    buildInternal():androidx.work.OneTimeWorkRequest {
        // registers=3, insnsUnits=35, instructions=18, tries=0
        // const-string: "Cannot set backoff criteria on an idle mode job"
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: androidx.work.OneTimeWorkRequest
        // field-ref: androidx.work.OneTimeWorkRequest$Builder->mBackoffCriteriaSet:boolean
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.work.OneTimeWorkRequest$Builder->mWorkSpec:androidx.work.impl.model.WorkSpec
        // field-ref: androidx.work.impl.model.WorkSpec->constraints:androidx.work.Constraints
        // invoke: androidx.work.Constraints.requiresDeviceIdle():boolean
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: androidx.work.OneTimeWorkRequest.<init>(androidx.work.OneTimeWorkRequest$Builder):void
    }
    buildInternal():androidx.work.WorkRequest {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.work.OneTimeWorkRequest$Builder.buildInternal():androidx.work.OneTimeWorkRequest
    }
    getThis():androidx.work.OneTimeWorkRequest$Builder {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    getThis():androidx.work.WorkRequest$Builder {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.work.OneTimeWorkRequest$Builder.getThis():androidx.work.OneTimeWorkRequest$Builder
    }
    public setInputMerger(java.lang.Class):androidx.work.OneTimeWorkRequest$Builder {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.work.OneTimeWorkRequest$Builder->mWorkSpec:androidx.work.impl.model.WorkSpec
        // field-ref: androidx.work.impl.model.WorkSpec->inputMergerClassName:java.lang.String
        // invoke: java.lang.Class.getName():java.lang.String
    }
}
