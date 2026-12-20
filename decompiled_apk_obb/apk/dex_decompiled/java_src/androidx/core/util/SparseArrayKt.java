package androidx.core.util;
// SourceFile: SparseArray.kt from classes.dex
public final class SparseArrayKt {
    public static final contains(android.util.SparseArray, int):boolean {
        // registers=3, insnsUnits=15, instructions=9, tries=0
        // const-string: "$this$contains"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.util.SparseArray.indexOfKey(int):int
    }
    public static final containsKey(android.util.SparseArray, int):boolean {
        // registers=3, insnsUnits=15, instructions=9, tries=0
        // const-string: "$this$containsKey"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.util.SparseArray.indexOfKey(int):int
    }
    public static final containsValue(android.util.SparseArray, java.lang.Object):boolean {
        // registers=3, insnsUnits=16, instructions=10, tries=0
        // const-string: "$this$containsValue"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.util.SparseArray.indexOfValue(java.lang.Object):int
    }
    public static final forEach(android.util.SparseArray, kotlin.jvm.functions.Function2):void {
        // registers=6, insnsUnits=36, instructions=18, tries=0
        // const-string: "$this$forEach"
        // const-string: "action"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.util.SparseArray.size():int
        // invoke: android.util.SparseArray.keyAt(int):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: android.util.SparseArray.valueAt(int):java.lang.Object
        // invoke: kotlin.jvm.functions.Function2.invoke(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static final getOrDefault(android.util.SparseArray, int, java.lang.Object):java.lang.Object {
        // registers=4, insnsUnits=13, instructions=7, tries=0
        // const-string: "$this$getOrDefault"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.util.SparseArray.get(int):java.lang.Object
    }
    public static final getOrElse(android.util.SparseArray, int, kotlin.jvm.functions.Function0):java.lang.Object {
        // registers=4, insnsUnits=22, instructions=11, tries=0
        // const-string: "$this$getOrElse"
        // const-string: "defaultValue"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.util.SparseArray.get(int):java.lang.Object
        // invoke: kotlin.jvm.functions.Function0.invoke():java.lang.Object
    }
    public static final getSize(android.util.SparseArray):int {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // const-string: "$this$size"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.util.SparseArray.size():int
    }
    public static final isEmpty(android.util.SparseArray):boolean {
        // registers=2, insnsUnits=15, instructions=9, tries=0
        // const-string: "$this$isEmpty"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.util.SparseArray.size():int
    }
    public static final isNotEmpty(android.util.SparseArray):boolean {
        // registers=2, insnsUnits=15, instructions=9, tries=0
        // const-string: "$this$isNotEmpty"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.util.SparseArray.size():int
    }
    public static final keyIterator(android.util.SparseArray):kotlin.collections.IntIterator {
        // registers=2, insnsUnits=13, instructions=6, tries=0
        // const-string: "$this$keyIterator"
        // type-ref: androidx.core.util.SparseArrayKt$keyIterator$1
        // type-ref: kotlin.collections.IntIterator
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: androidx.core.util.SparseArrayKt$keyIterator$1.<init>(android.util.SparseArray):void
    }
    public static final plus(android.util.SparseArray, android.util.SparseArray):android.util.SparseArray {
        // registers=5, insnsUnits=31, instructions=14, tries=0
        // const-string: "$this$plus"
        // const-string: "other"
        // type-ref: android.util.SparseArray
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.util.SparseArray.size():int
        // invoke: android.util.SparseArray.size():int
        // invoke: android.util.SparseArray.<init>(int):void
        // invoke: androidx.core.util.SparseArrayKt.putAll(android.util.SparseArray, android.util.SparseArray):void
        // invoke: androidx.core.util.SparseArrayKt.putAll(android.util.SparseArray, android.util.SparseArray):void
    }
    public static final putAll(android.util.SparseArray, android.util.SparseArray):void {
        // registers=6, insnsUnits=32, instructions=16, tries=0
        // const-string: "$this$putAll"
        // const-string: "other"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.util.SparseArray.size():int
        // invoke: android.util.SparseArray.keyAt(int):int
        // invoke: android.util.SparseArray.valueAt(int):java.lang.Object
        // invoke: android.util.SparseArray.put(int, java.lang.Object):void
    }
    public static final remove(android.util.SparseArray, int, java.lang.Object):boolean {
        // registers=4, insnsUnits=29, instructions=16, tries=0
        // const-string: "$this$remove"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.util.SparseArray.indexOfKey(int):int
        // invoke: android.util.SparseArray.valueAt(int):java.lang.Object
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
        // invoke: android.util.SparseArray.removeAt(int):void
    }
    public static final set(android.util.SparseArray, int, java.lang.Object):void {
        // registers=4, insnsUnits=9, instructions=4, tries=0
        // const-string: "$this$set"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.util.SparseArray.put(int, java.lang.Object):void
    }
    public static final valueIterator(android.util.SparseArray):java.util.Iterator {
        // registers=2, insnsUnits=13, instructions=6, tries=0
        // const-string: "$this$valueIterator"
        // type-ref: androidx.core.util.SparseArrayKt$valueIterator$1
        // type-ref: java.util.Iterator
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: androidx.core.util.SparseArrayKt$valueIterator$1.<init>(android.util.SparseArray):void
    }
}
