package kotlin.reflect;
// SourceFile: KCallable.kt from classes2.dex
public  abstract interface KCallable implements kotlin.reflect.KAnnotatedElement {
    public abstract call(java.lang.Object[]):java.lang.Object {
    }
    public abstract callBy(java.util.Map):java.lang.Object {
    }
    public abstract getName():java.lang.String {
    }
    public abstract getParameters():java.util.List {
    }
    public abstract getReturnType():kotlin.reflect.KType {
    }
    public abstract getTypeParameters():java.util.List {
    }
    public abstract getVisibility():kotlin.reflect.KVisibility {
    }
    public abstract isAbstract():boolean {
    }
    public abstract isFinal():boolean {
    }
    public abstract isOpen():boolean {
    }
    public abstract isSuspend():boolean {
    }
}
