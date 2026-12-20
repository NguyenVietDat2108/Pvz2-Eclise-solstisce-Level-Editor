package androidx.core.os;
// SourceFile: ProcessCompat.java from classes.dex
class ProcessCompat$Api16Impl {
    private static java.lang.reflect.Method sMethodUserIdIsAppMethod;
    private static boolean sResolved;
    private static final java.lang.Object sResolvedLock;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: java.lang.Object
        // field-ref: androidx.core.os.ProcessCompat$Api16Impl->sResolvedLock:java.lang.Object
        // invoke: java.lang.Object.<init>():void
    }
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    static isApplicationUid(int):boolean {
        // registers=8, insnsUnits=72, instructions=41, tries=5
        // const-string: "android.os.UserId"
        // const-string: "isApp"
        // type-ref: java.lang.Class[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.NullPointerException
        // field-ref: androidx.core.os.ProcessCompat$Api16Impl->sResolvedLock:java.lang.Object
        // field-ref: androidx.core.os.ProcessCompat$Api16Impl->sResolved:boolean
        // field-ref: androidx.core.os.ProcessCompat$Api16Impl->sResolved:boolean
        // field-ref: java.lang.Integer->TYPE:java.lang.Class
        // field-ref: androidx.core.os.ProcessCompat$Api16Impl->sMethodUserIdIsAppMethod:java.lang.reflect.Method
        // field-ref: androidx.core.os.ProcessCompat$Api16Impl->sMethodUserIdIsAppMethod:java.lang.reflect.Method
        // invoke: java.lang.Class.forName(java.lang.String):java.lang.Class
        // invoke: java.lang.Class.getDeclaredMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.lang.NullPointerException.<init>():void
        // invoke: java.lang.Exception.printStackTrace():void
    }
}
