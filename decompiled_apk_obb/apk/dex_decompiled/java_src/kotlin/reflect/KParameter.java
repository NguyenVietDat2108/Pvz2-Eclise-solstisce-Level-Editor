package kotlin.reflect;
// SourceFile: KParameter.kt from classes2.dex
public  abstract interface KParameter implements kotlin.reflect.KAnnotatedElement {
    public abstract getIndex():int {
    }
    public abstract getKind():kotlin.reflect.KParameter$Kind {
    }
    public abstract getName():java.lang.String {
    }
    public abstract getType():kotlin.reflect.KType {
    }
    public abstract isOptional():boolean {
    }
    public abstract isVararg():boolean {
    }
}
