package androidx.work.impl.model;
// SourceFile: WorkProgressDao.java from classes.dex
public  abstract interface WorkProgressDao {
    public abstract delete(java.lang.String):void {
    }
    public abstract deleteAll():void {
    }
    public abstract getProgressForWorkSpecId(java.lang.String):androidx.work.Data {
    }
    public abstract getProgressForWorkSpecIds(java.util.List):java.util.List {
    }
    public abstract insert(androidx.work.impl.model.WorkProgress):void {
    }
}
