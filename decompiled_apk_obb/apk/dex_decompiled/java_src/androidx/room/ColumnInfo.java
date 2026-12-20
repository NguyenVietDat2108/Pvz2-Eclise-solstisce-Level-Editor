package androidx.room;
// SourceFile: ColumnInfo.java from classes.dex
public  abstract annotation interface ColumnInfo implements java.lang.annotation.Annotation {
    public static final int BINARY;
    public static final int BLOB;
    public static final java.lang.String INHERIT_FIELD_NAME;
    public static final int INTEGER;
    public static final int LOCALIZED;
    public static final int NOCASE;
    public static final int REAL;
    public static final int RTRIM;
    public static final int TEXT;
    public static final int UNDEFINED;
    public static final int UNICODE;
    public static final int UNSPECIFIED;
    public static final java.lang.String VALUE_UNSPECIFIED;

    public abstract collate():int {
    }
    public abstract defaultValue():java.lang.String {
    }
    public abstract index():boolean {
    }
    public abstract name():java.lang.String {
    }
    public abstract typeAffinity():int {
    }
}
