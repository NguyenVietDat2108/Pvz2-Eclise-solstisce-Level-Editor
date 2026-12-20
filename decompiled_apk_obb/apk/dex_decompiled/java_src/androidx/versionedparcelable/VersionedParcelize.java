package androidx.versionedparcelable;
// SourceFile: VersionedParcelize.java from classes.dex
public  abstract annotation interface VersionedParcelize implements java.lang.annotation.Annotation {
    public abstract allowSerialization():boolean {
    }
    public abstract deprecatedIds():int[] {
    }
    public abstract factory():java.lang.Class {
    }
    public abstract ignoreParcelables():boolean {
    }
    public abstract isCustom():boolean {
    }
    public abstract jetifyAs():java.lang.String {
    }
}
