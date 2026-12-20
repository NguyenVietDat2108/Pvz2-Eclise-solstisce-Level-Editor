package androidx.core.util;
// SourceFile: SparseIntArray.kt from classes.dex
public final class SparseIntArrayKt {
    public static final contains(android.util.SparseIntArray, int):boolean {
        // registers=3, insnsUnits=15, instructions=9, tries=0
        // const-string: "$this$contains"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.util.SparseIntArray.indexOfKey(int):int
    }
    public static final containsKey(android.util.SparseIntArray, int):boolean {
        // registers=3, insnsUnits=15, instructions=9, tries=0
        // const-string: "$this$containsKey"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.util.SparseIntArray.indexOfKey(int):int
    }
    public static final containsValue(android.util.SparseIntArray, int):boolean {
        // registers=3, insnsUnits=16, instructions=10, tries=0
        // const-string: "$this$containsValue"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.util.SparseIntArray.indexOfValue(int):int
    }
    public static final forEach(android.util.SparseIntArray, kotlin.jvm.functions.Function2):void {
        // registers=6, insnsUnits=40, instructions=20, tries=0
        // const-string: "$this$forEach"
        // const-string: "action"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.util.SparseIntArray.size():int
        // invoke: android.util.SparseIntArray.keyAt(int):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: android.util.SparseIntArray.valueAt(int):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: kotlin.jvm.functions.Function2.invoke(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static final getOrDefault(android.util.SparseIntArray, int, int):int {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // const-string: "$this$getOrDefault"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.util.SparseIntArray.get(int, int):int
    }
    public static final getOrElse(android.util.SparseIntArray, int, kotlin.jvm.functions.Function0):int {
        // registers=4, insnsUnits=33, instructions=17, tries=0
        // const-string: "$this$getOrElse"
        // const-string: "defaultValue"
        // type-ref: java.lang.Number
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.util.SparseIntArray.indexOfKey(int):int
        // invoke: android.util.SparseIntArray.valueAt(int):int
        // invoke: kotlin.jvm.functions.Function0.invoke():java.lang.Object
        // invoke: java.lang.Number.intValue():int
    }
    public static final getSize(android.util.SparseIntArray):int {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // const-string: "$this$size"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.util.SparseIntArray.size():int
    }
    public static final isEmpty(android.util.SparseIntArray):boolean {
        // registers=2, insnsUnits=15, instructions=9, tries=0
        // const-string: "$this$isEmpty"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.util.SparseIntArray.size():int
    }
    public static final isNotEmpty(android.util.SparseIntArray):boolean {
        // registers=2, insnsUnits=15, instructions=9, tries=0
        // const-string: "$this$isNotEmpty"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.util.SparseIntArray.size():int
    }
    public static final keyIterator(android.util.SparseIntArray):kotlin.collections.IntIterator {
        // registers=2, insnsUnits=13, instructions=6, tries=0
        // const-string: "$this$keyIterator"
        // type-ref: androidx.core.util.SparseIntArrayKt$keyIterator$1
        // type-ref: kotlin.collections.IntIterator
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: androidx.core.util.SparseIntArrayKt$keyIterator$1.<init>(android.util.SparseIntArray):void
    }
    public static final plus(android.util.SparseIntArray, android.util.SparseIntArray):android.util.SparseIntArray {
        // registers=5, insnsUnits=31, instructions=14, tries=0
        // const-string: "$this$plus"
        // const-string: "other"
        // type-ref: android.util.SparseIntArray
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.util.SparseIntArray.size():int
        // invoke: android.util.SparseIntArray.size():int
        // invoke: android.util.SparseIntArray.<init>(int):void
        // invoke: androidx.core.util.SparseIntArrayKt.putAll(android.util.SparseIntArray, android.util.SparseIntArray):void
        // invoke: androidx.core.util.SparseIntArrayKt.putAll(android.util.SparseIntArray, android.util.SparseIntArray):void
    }
    public static final putAll(android.util.SparseIntArray, android.util.SparseIntArray):void {
        // registers=6, insnsUnits=32, instructions=16, tries=0
        // const-string: "$this$putAll"
        // const-string: "other"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.util.SparseIntArray.size():int
        // invoke: android.util.SparseIntArray.keyAt(int):int
        // invoke: android.util.SparseIntArray.valueAt(int):int
        // invoke: android.util.SparseIntArray.put(int, int):void
    }
    public static final remove(android.util.SparseIntArray, int, int):boolean {
        // registers=4, insnsUnits=25, instructions=14, tries=0
        // const-string: "$this$remove"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.util.SparseIntArray.indexOfKey(int):int
        // invoke: android.util.SparseIntArray.valueAt(int):int
        // invoke: android.util.SparseIntArray.removeAt(int):void
    }
    public static final set(android.util.SparseIntArray, int, int):void {
        // registers=4, insnsUnits=9, instructions=4, tries=0
        // const-string: "$this$set"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.util.SparseIntArray.put(int, int):void
    }
    public static final valueIterator(android.util.SparseIntArray):kotlin.collections.IntIterator {
        // registers=2, insnsUnits=13, instructions=6, tries=0
        // const-string: "$this$valueIterator"
        // type-ref: androidx.core.util.SparseIntArrayKt$valueIterator$1
        // type-ref: kotlin.collections.IntIterator
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: androidx.core.util.SparseIntArrayKt$valueIterator$1.<init>(android.util.SparseIntArray):void
    }
}
