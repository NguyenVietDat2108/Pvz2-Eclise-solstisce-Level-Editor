package androidx.multidex;
// SourceFile: MultiDex.java from classes.dex
final class MultiDex$V19 {
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    static install(java.lang.ClassLoader, java.util.List, java.io.File):void {
        // registers=8, insnsUnits=130, instructions=65, tries=0
        // const-string: "pathList"
        // const-string: "dexElements"
        // const-string: "MultiDex"
        // const-string: "Exception in makeDexElement"
        // const-string: "dexElementsSuppressedExceptions"
        // const-string: "I/O exception during makeDexElement"
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.io.IOException
        // type-ref: java.io.IOException[]
        // type-ref: java.io.IOException[]
        // type-ref: java.io.IOException[]
        // type-ref: java.io.IOException[]
        // type-ref: java.io.IOException[]
        // type-ref: java.io.IOException
        // type-ref: java.lang.Throwable
        // invoke: androidx.multidex.MultiDex.access$000(java.lang.Object, java.lang.String):java.lang.reflect.Field
        // invoke: java.lang.reflect.Field.get(java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>(java.util.Collection):void
        // invoke: androidx.multidex.MultiDex$V19.makeDexElements(java.lang.Object, java.util.ArrayList, java.io.File, java.util.ArrayList):java.lang.Object[]
        // invoke: androidx.multidex.MultiDex.access$100(java.lang.Object, java.lang.String, java.lang.Object[]):void
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: android.util.Log.w(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: androidx.multidex.MultiDex.access$000(java.lang.Object, java.lang.String):java.lang.reflect.Field
        // invoke: java.lang.reflect.Field.get(java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.toArray(java.lang.Object[]):java.lang.Object[]
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.toArray(java.lang.Object[]):java.lang.Object[]
        // invoke: java.util.ArrayList.size():int
        // invoke: java.lang.System.arraycopy(java.lang.Object, int, java.lang.Object, int, int):void
        // invoke: java.lang.reflect.Field.set(java.lang.Object, java.lang.Object):void
        // invoke: java.io.IOException.<init>(java.lang.String):void
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.io.IOException.initCause(java.lang.Throwable):java.lang.Throwable
    }
    private static makeDexElements(java.lang.Object, java.util.ArrayList, java.io.File, java.util.ArrayList):java.lang.Object[] {
        // registers=10, insnsUnits=41, instructions=23, tries=0
        // const-string: "makeDexElements"
        // type-ref: java.lang.Class[]
        // type-ref: java.util.ArrayList
        // type-ref: java.io.File
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // invoke: androidx.multidex.MultiDex.access$200(java.lang.Object, java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
    }
}
