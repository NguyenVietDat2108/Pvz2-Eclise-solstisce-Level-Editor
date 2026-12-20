package kotlin.internal;
// SourceFile: Annotations.kt from classes.dex
public  abstract annotation interface RequireKotlin implements java.lang.annotation.Annotation {
    public abstract errorCode():int {
    }
    public abstract level():kotlin.DeprecationLevel {
    }
    public abstract message():java.lang.String {
    }
    public abstract version():java.lang.String {
    }
    public abstract versionKind():kotlin.internal.RequireKotlinVersionKind {
    }
}
