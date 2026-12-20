package androidx.work.impl.model;
// SourceFile: DependencyDao.java from classes.dex
public  abstract interface DependencyDao {
    public abstract getDependentWorkIds(java.lang.String):java.util.List {
    }
    public abstract getPrerequisites(java.lang.String):java.util.List {
    }
    public abstract hasCompletedAllPrerequisites(java.lang.String):boolean {
    }
    public abstract hasDependents(java.lang.String):boolean {
    }
    public abstract insertDependency(androidx.work.impl.model.Dependency):void {
    }
}
