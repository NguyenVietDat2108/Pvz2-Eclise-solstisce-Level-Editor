package androidx.work.impl.model;
// SourceFile: SystemIdInfoDao.java from classes.dex
public  abstract interface SystemIdInfoDao {
    public abstract getSystemIdInfo(java.lang.String):androidx.work.impl.model.SystemIdInfo {
    }
    public abstract getWorkSpecIds():java.util.List {
    }
    public abstract insertSystemIdInfo(androidx.work.impl.model.SystemIdInfo):void {
    }
    public abstract removeSystemIdInfo(java.lang.String):void {
    }
}
