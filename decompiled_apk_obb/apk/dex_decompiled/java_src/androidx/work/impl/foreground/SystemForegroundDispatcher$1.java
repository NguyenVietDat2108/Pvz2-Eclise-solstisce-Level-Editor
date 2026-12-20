package androidx.work.impl.foreground;
// SourceFile: SystemForegroundDispatcher.java from classes.dex
class SystemForegroundDispatcher$1 implements java.lang.Runnable {
    final androidx.work.impl.foreground.SystemForegroundDispatcher this$0;
    final androidx.work.impl.WorkDatabase val$database;
    final java.lang.String val$workSpecId;

    <init>(androidx.work.impl.foreground.SystemForegroundDispatcher, androidx.work.impl.WorkDatabase, java.lang.String):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.work.impl.foreground.SystemForegroundDispatcher$1->this$0:androidx.work.impl.foreground.SystemForegroundDispatcher
        // field-ref: androidx.work.impl.foreground.SystemForegroundDispatcher$1->val$database:androidx.work.impl.WorkDatabase
        // field-ref: androidx.work.impl.foreground.SystemForegroundDispatcher$1->val$workSpecId:java.lang.String
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=5, insnsUnits=58, instructions=31, tries=1
        // field-ref: androidx.work.impl.foreground.SystemForegroundDispatcher$1->val$database:androidx.work.impl.WorkDatabase
        // field-ref: androidx.work.impl.foreground.SystemForegroundDispatcher$1->val$workSpecId:java.lang.String
        // field-ref: androidx.work.impl.foreground.SystemForegroundDispatcher$1->this$0:androidx.work.impl.foreground.SystemForegroundDispatcher
        // field-ref: androidx.work.impl.foreground.SystemForegroundDispatcher->mLock:java.lang.Object
        // field-ref: androidx.work.impl.foreground.SystemForegroundDispatcher$1->this$0:androidx.work.impl.foreground.SystemForegroundDispatcher
        // field-ref: androidx.work.impl.foreground.SystemForegroundDispatcher->mWorkSpecById:java.util.Map
        // field-ref: androidx.work.impl.foreground.SystemForegroundDispatcher$1->val$workSpecId:java.lang.String
        // field-ref: androidx.work.impl.foreground.SystemForegroundDispatcher$1->this$0:androidx.work.impl.foreground.SystemForegroundDispatcher
        // field-ref: androidx.work.impl.foreground.SystemForegroundDispatcher->mTrackedWorkSpecs:java.util.Set
        // field-ref: androidx.work.impl.foreground.SystemForegroundDispatcher$1->this$0:androidx.work.impl.foreground.SystemForegroundDispatcher
        // field-ref: androidx.work.impl.foreground.SystemForegroundDispatcher->mConstraintsTracker:androidx.work.impl.constraints.WorkConstraintsTracker
        // field-ref: androidx.work.impl.foreground.SystemForegroundDispatcher$1->this$0:androidx.work.impl.foreground.SystemForegroundDispatcher
        // field-ref: androidx.work.impl.foreground.SystemForegroundDispatcher->mTrackedWorkSpecs:java.util.Set
        // invoke: androidx.work.impl.WorkDatabase.workSpecDao():androidx.work.impl.model.WorkSpecDao
        // invoke: androidx.work.impl.model.WorkSpecDao.getWorkSpec(java.lang.String):androidx.work.impl.model.WorkSpec
        // invoke: androidx.work.impl.model.WorkSpec.hasConstraints():boolean
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.util.Set.add(java.lang.Object):boolean
        // invoke: androidx.work.impl.constraints.WorkConstraintsTracker.replace(java.lang.Iterable):void
    }
}
