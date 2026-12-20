package androidx.work.impl.model;
// SourceFile: WorkNameDao.java from classes.dex
public  abstract interface WorkNameDao {
    public abstract getNamesForWorkSpecId(java.lang.String):java.util.List {
    }
    public abstract getWorkSpecIdsWithName(java.lang.String):java.util.List {
    }
    public abstract insert(androidx.work.impl.model.WorkName):void {
    }
}
