package androidx.work.impl.model;
// SourceFile: PreferenceDao.java from classes.dex
public  abstract interface PreferenceDao {
    public abstract getLongValue(java.lang.String):java.lang.Long {
    }
    public abstract getObservableLongValue(java.lang.String):androidx.lifecycle.LiveData {
    }
    public abstract insertPreference(androidx.work.impl.model.Preference):void {
    }
}
