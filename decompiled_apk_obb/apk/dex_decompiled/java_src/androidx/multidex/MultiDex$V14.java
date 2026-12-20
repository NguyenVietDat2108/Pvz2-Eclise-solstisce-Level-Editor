package androidx.multidex;
// SourceFile: MultiDex.java from classes.dex
final class MultiDex$V14 {
    private static final int EXTRACTED_SUFFIX_LENGTH;
    private final androidx.multidex.MultiDex$V14$ElementConstructor elementConstructor;

    static <clinit>():void {
        // registers=0, insnsUnits=1, instructions=1, tries=0
    }
    private <init>():void {
        // registers=3, insnsUnits=29, instructions=14, tries=2
        // const-string: "dalvik.system.DexPathList$Element"
        // type-ref: androidx.multidex.MultiDex$V14$ICSElementConstructor
        // type-ref: androidx.multidex.MultiDex$V14$JBMR11ElementConstructor
        // type-ref: androidx.multidex.MultiDex$V14$JBMR2ElementConstructor
        // field-ref: androidx.multidex.MultiDex$V14->elementConstructor:androidx.multidex.MultiDex$V14$ElementConstructor
        // invoke: java.lang.Object.<init>():void
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: androidx.multidex.MultiDex$V14$ICSElementConstructor.<init>(java.lang.Class):void
        // invoke: androidx.multidex.MultiDex$V14$JBMR11ElementConstructor.<init>(java.lang.Class):void
        // invoke: androidx.multidex.MultiDex$V14$JBMR2ElementConstructor.<init>(java.lang.Class):void
    }
    static install(java.lang.ClassLoader, java.util.List):void {
        // registers=5, insnsUnits=39, instructions=19, tries=1
        // const-string: "pathList"
        // const-string: "dexElements"
        // const-string: "MultiDex"
        // const-string: "Failed find field 'dexElements' attempting 'pathElements'"
        // const-string: "pathElements"
        // type-ref: androidx.multidex.MultiDex$V14
        // invoke: androidx.multidex.MultiDex.access$000(java.lang.Object, java.lang.String):java.lang.reflect.Field
        // invoke: java.lang.reflect.Field.get(java.lang.Object):java.lang.Object
        // invoke: androidx.multidex.MultiDex$V14.<init>():void
        // invoke: androidx.multidex.MultiDex$V14.makeDexElements(java.util.List):java.lang.Object[]
        // invoke: androidx.multidex.MultiDex.access$100(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: androidx.multidex.MultiDex.access$100(java.lang.Object, java.lang.String, java.lang.Object[]):void
    }
    private makeDexElements(java.util.List):java.lang.Object[] {
        // registers=10, insnsUnits=40, instructions=22, tries=0
        // type-ref: java.lang.Object[]
        // type-ref: java.io.File
        // field-ref: androidx.multidex.MultiDex$V14->elementConstructor:androidx.multidex.MultiDex$V14$ElementConstructor
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: java.io.File.getPath():java.lang.String
        // invoke: androidx.multidex.MultiDex$V14.optimizedPathFor(java.io.File):java.lang.String
        // invoke: dalvik.system.DexFile.loadDex(java.lang.String, java.lang.String, int):dalvik.system.DexFile
        // invoke: androidx.multidex.MultiDex$V14$ElementConstructor.newInstance(java.io.File, dalvik.system.DexFile):java.lang.Object
    }
    private static optimizedPathFor(java.io.File):java.lang.String {
        // registers=5, insnsUnits=47, instructions=23, tries=0
        // const-string: ".dex"
        // type-ref: java.lang.StringBuilder
        // type-ref: java.io.File
        // field-ref: androidx.multidex.MultiDex$V14->EXTRACTED_SUFFIX_LENGTH:int
        // invoke: java.io.File.getParentFile():java.io.File
        // invoke: java.io.File.getName():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.substring(int, int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.File.<init>(java.io.File, java.lang.String):void
        // invoke: java.io.File.getPath():java.lang.String
    }
}
