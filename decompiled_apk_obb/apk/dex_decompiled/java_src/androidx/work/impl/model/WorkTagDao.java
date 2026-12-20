package androidx.work.impl.model;
// SourceFile: WorkTagDao.java from classes.dex
public  abstract interface WorkTagDao {
    public abstract getTagsForWorkSpecId(java.lang.String):java.util.List {
    }
    public abstract getWorkSpecIdsWithTag(java.lang.String):java.util.List {
    }
    public abstract insert(androidx.work.impl.model.WorkTag):void {
    }
}
