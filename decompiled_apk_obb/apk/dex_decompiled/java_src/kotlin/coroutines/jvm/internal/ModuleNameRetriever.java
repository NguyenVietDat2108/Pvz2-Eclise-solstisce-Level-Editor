package kotlin.coroutines.jvm.internal;
// SourceFile: DebugMetadata.kt from classes2.dex
final class ModuleNameRetriever {
    public static final kotlin.coroutines.jvm.internal.ModuleNameRetriever INSTANCE;
    private static kotlin.coroutines.jvm.internal.ModuleNameRetriever$Cache cache;
    private static final kotlin.coroutines.jvm.internal.ModuleNameRetriever$Cache notOnJava9;

    static <clinit>():void {
        // registers=2, insnsUnits=16, instructions=8, tries=0
        // type-ref: kotlin.coroutines.jvm.internal.ModuleNameRetriever
        // type-ref: kotlin.coroutines.jvm.internal.ModuleNameRetriever$Cache
        // field-ref: kotlin.coroutines.jvm.internal.ModuleNameRetriever->INSTANCE:kotlin.coroutines.jvm.internal.ModuleNameRetriever
        // field-ref: kotlin.coroutines.jvm.internal.ModuleNameRetriever->notOnJava9:kotlin.coroutines.jvm.internal.ModuleNameRetriever$Cache
        // invoke: kotlin.coroutines.jvm.internal.ModuleNameRetriever.<init>():void
        // invoke: kotlin.coroutines.jvm.internal.ModuleNameRetriever$Cache.<init>(java.lang.reflect.Method, java.lang.reflect.Method, java.lang.reflect.Method):void
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    private final buildCache(kotlin.coroutines.jvm.internal.BaseContinuationImpl):kotlin.coroutines.jvm.internal.ModuleNameRetriever$Cache {
        // registers=7, insnsUnits=68, instructions=35, tries=1
        // const-string: "getModule"
        // const-string: "java.lang.Module"
        // const-string: "getDescriptor"
        // const-string: "java.lang.module.ModuleDescriptor"
        // const-string: "name"
        // type-ref: java.lang.Class
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Class[]
        // type-ref: kotlin.coroutines.jvm.internal.ModuleNameRetriever$Cache
        // field-ref: kotlin.coroutines.jvm.internal.ModuleNameRetriever->cache:kotlin.coroutines.jvm.internal.ModuleNameRetriever$Cache
        // field-ref: kotlin.coroutines.jvm.internal.ModuleNameRetriever->notOnJava9:kotlin.coroutines.jvm.internal.ModuleNameRetriever$Cache
        // field-ref: kotlin.coroutines.jvm.internal.ModuleNameRetriever->cache:kotlin.coroutines.jvm.internal.ModuleNameRetriever$Cache
        // invoke: java.lang.Class.getDeclaredMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getClassLoader():java.lang.ClassLoader
        // invoke: java.lang.ClassLoader.loadClass(java.lang.String):java.lang.Class
        // invoke: java.lang.Class.getDeclaredMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getClassLoader():java.lang.ClassLoader
        // invoke: java.lang.ClassLoader.loadClass(java.lang.String):java.lang.Class
        // invoke: java.lang.Class.getDeclaredMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: kotlin.coroutines.jvm.internal.ModuleNameRetriever$Cache.<init>(java.lang.reflect.Method, java.lang.reflect.Method, java.lang.reflect.Method):void
    }
    public final getModuleName(kotlin.coroutines.jvm.internal.BaseContinuationImpl):java.lang.String {
        // registers=7, insnsUnits=70, instructions=39, tries=0
        // const-string: "continuation"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // field-ref: kotlin.coroutines.jvm.internal.ModuleNameRetriever->cache:kotlin.coroutines.jvm.internal.ModuleNameRetriever$Cache
        // field-ref: kotlin.coroutines.jvm.internal.ModuleNameRetriever->notOnJava9:kotlin.coroutines.jvm.internal.ModuleNameRetriever$Cache
        // field-ref: kotlin.coroutines.jvm.internal.ModuleNameRetriever$Cache->getModuleMethod:java.lang.reflect.Method
        // field-ref: kotlin.coroutines.jvm.internal.ModuleNameRetriever$Cache->getDescriptorMethod:java.lang.reflect.Method
        // field-ref: kotlin.coroutines.jvm.internal.ModuleNameRetriever$Cache->nameMethod:java.lang.reflect.Method
        // invoke: kotlin.jvm.internal.Intrinsics.checkNotNullParameter(java.lang.Object, java.lang.String):void
        // invoke: kotlin.coroutines.jvm.internal.ModuleNameRetriever.buildCache(kotlin.coroutines.jvm.internal.BaseContinuationImpl):kotlin.coroutines.jvm.internal.ModuleNameRetriever$Cache
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
    }
}
