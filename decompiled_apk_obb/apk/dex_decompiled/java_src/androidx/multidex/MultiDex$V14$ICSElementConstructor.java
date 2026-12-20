package androidx.multidex;
// SourceFile: MultiDex.java from classes.dex
class MultiDex$V14$ICSElementConstructor implements androidx.multidex.MultiDex$V14$ElementConstructor {
    private final java.lang.reflect.Constructor elementConstructor;

    <init>(java.lang.Class):void {
        // registers=6, insnsUnits=31, instructions=17, tries=0
        // type-ref: java.lang.Class[]
        // type-ref: java.io.File
        // type-ref: java.util.zip.ZipFile
        // type-ref: dalvik.system.DexFile
        // field-ref: androidx.multidex.MultiDex$V14$ICSElementConstructor->elementConstructor:java.lang.reflect.Constructor
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.Class.getConstructor(java.lang.Class[]):java.lang.reflect.Constructor
        // invoke: java.lang.reflect.Constructor.setAccessible(boolean):void
    }
    public newInstance(java.io.File, dalvik.system.DexFile):java.lang.Object {
        // registers=6, insnsUnits=24, instructions=14, tries=0
        // type-ref: java.lang.Object[]
        // type-ref: java.util.zip.ZipFile
        // field-ref: androidx.multidex.MultiDex$V14$ICSElementConstructor->elementConstructor:java.lang.reflect.Constructor
        // invoke: java.util.zip.ZipFile.<init>(java.io.File):void
        // invoke: java.lang.reflect.Constructor.newInstance(java.lang.Object[]):java.lang.Object
    }
}
