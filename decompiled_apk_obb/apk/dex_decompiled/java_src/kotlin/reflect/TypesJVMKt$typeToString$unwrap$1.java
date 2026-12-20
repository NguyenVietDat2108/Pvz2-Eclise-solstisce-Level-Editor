package kotlin.reflect;
// SourceFile: TypesJVM.kt from classes2.dex
final class TypesJVMKt$typeToString$unwrap$1 extends kotlin.jvm.internal.FunctionReferenceImpl implements kotlin.jvm.functions.Function1 {
    public static final kotlin.reflect.TypesJVMKt$typeToString$unwrap$1 INSTANCE;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: kotlin.reflect.TypesJVMKt$typeToString$unwrap$1
        // field-ref: kotlin.reflect.TypesJVMKt$typeToString$unwrap$1->INSTANCE:kotlin.reflect.TypesJVMKt$typeToString$unwrap$1
        // invoke: kotlin.reflect.TypesJVMKt$typeToString$unwrap$1.<init>():void
    }
    <init>():void {
        // registers=7, insnsUnits=13, instructions=8, tries=0
        // const-string: "getComponentType"
        // const-string: "getComponentType()Ljava/lang/Class;"
        // type-ref: java.lang.Class
        // invoke: kotlin.jvm.internal.FunctionReferenceImpl.<init>(int, java.lang.Class, java.lang.String, java.lang.String, int):void
    }
    public final invoke(java.lang.Class):java.lang.Class {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // const-string: "p1"
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Class.getComponentType():java.lang.Class
    }
    public invoke(java.lang.Object):java.lang.Object {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // type-ref: java.lang.Class
        // invoke: kotlin.reflect.TypesJVMKt$typeToString$unwrap$1.invoke(java.lang.Class):java.lang.Class
    }
}
