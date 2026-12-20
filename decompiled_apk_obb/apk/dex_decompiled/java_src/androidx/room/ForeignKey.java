package androidx.room;
// SourceFile: ForeignKey.java from classes.dex
public  abstract annotation interface ForeignKey implements java.lang.annotation.Annotation {
    public static final int CASCADE;
    public static final int NO_ACTION;
    public static final int RESTRICT;
    public static final int SET_DEFAULT;
    public static final int SET_NULL;

    public abstract childColumns():java.lang.String[] {
    }
    public abstract deferred():boolean {
    }
    public abstract entity():java.lang.Class {
    }
    public abstract onDelete():int {
    }
    public abstract onUpdate():int {
    }
    public abstract parentColumns():java.lang.String[] {
    }
}
