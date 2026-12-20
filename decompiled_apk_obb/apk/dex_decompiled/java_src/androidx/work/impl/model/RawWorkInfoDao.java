package androidx.work.impl.model;
// SourceFile: RawWorkInfoDao.java from classes.dex
public  abstract interface RawWorkInfoDao {
    public abstract getWorkInfoPojos(androidx.sqlite.db.SupportSQLiteQuery):java.util.List {
    }
    public abstract getWorkInfoPojosLiveData(androidx.sqlite.db.SupportSQLiteQuery):androidx.lifecycle.LiveData {
    }
}
