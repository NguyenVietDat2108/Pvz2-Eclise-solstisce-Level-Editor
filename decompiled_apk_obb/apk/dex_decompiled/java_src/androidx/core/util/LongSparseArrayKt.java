package androidx.core.util;
// SourceFile: LongSparseArray.kt from classes.dex
public final class LongSparseArrayKt {
    public static final contains(android.util.LongSparseArray, long):boolean {
        // registers=4, insnsUnits=15, instructions=9, tries=0
        // const-string: "$this$contains"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.util.LongSparseArray.indexOfKey(long):int
    }
    public static final containsKey(android.util.LongSparseArray, long):boolean {
        // registers=4, insnsUnits=15, instructions=9, tries=0
        // const-string: "$this$containsKey"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.util.LongSparseArray.indexOfKey(long):int
    }
    public static final containsValue(android.util.LongSparseArray, java.lang.Object):boolean {
        // registers=3, insnsUnits=16, instructions=10, tries=0
        // const-string: "$this$containsValue"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.util.LongSparseArray.indexOfValue(java.lang.Object):int
    }
    public static final forEach(android.util.LongSparseArray, kotlin.jvm.functions.Function2):void {
        // registers=6, insnsUnits=36, instructions=18, tries=0
        // const-string: "$this$forEach"
        // const-string: "action"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.util.LongSparseArray.size():int
        // invoke: android.util.LongSparseArray.keyAt(int):long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: android.util.LongSparseArray.valueAt(int):java.lang.Object
        // invoke: kotlin.jvm.functions.Function2.invoke(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static final getOrDefault(android.util.LongSparseArray, long, java.lang.Object):java.lang.Object {
        // registers=5, insnsUnits=13, instructions=7, tries=0
        // const-string: "$this$getOrDefault"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.util.LongSparseArray.get(long):java.lang.Object
    }
    public static final getOrElse(android.util.LongSparseArray, long, kotlin.jvm.functions.Function0):java.lang.Object {
        // registers=5, insnsUnits=22, instructions=11, tries=0
        // const-string: "$this$getOrElse"
        // const-string: "defaultValue"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.util.LongSparseArray.get(long):java.lang.Object
        // invoke: kotlin.jvm.functions.Function0.invoke():java.lang.Object
    }
    public static final getSize(android.util.LongSparseArray):int {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // const-string: "$this$size"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.util.LongSparseArray.size():int
    }
    public static final isEmpty(android.util.LongSparseArray):boolean {
        // registers=2, insnsUnits=15, instructions=9, tries=0
        // const-string: "$this$isEmpty"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.util.LongSparseArray.size():int
    }
    public static final isNotEmpty(android.util.LongSparseArray):boolean {
        // registers=2, insnsUnits=15, instructions=9, tries=0
        // const-string: "$this$isNotEmpty"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.util.LongSparseArray.size():int
    }
    public static final keyIterator(android.util.LongSparseArray):kotlin.collections.LongIterator {
        // registers=2, insnsUnits=13, instructions=6, tries=0
        // const-string: "$this$keyIterator"
        // type-ref: androidx.core.util.LongSparseArrayKt$keyIterator$1
        // type-ref: kotlin.collections.LongIterator
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: androidx.core.util.LongSparseArrayKt$keyIterator$1.<init>(android.util.LongSparseArray):void
    }
    public static final plus(android.util.LongSparseArray, android.util.LongSparseArray):android.util.LongSparseArray {
        // registers=5, insnsUnits=31, instructions=14, tries=0
        // const-string: "$this$plus"
        // const-string: "other"
        // type-ref: android.util.LongSparseArray
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.util.LongSparseArray.size():int
        // invoke: android.util.LongSparseArray.size():int
        // invoke: android.util.LongSparseArray.<init>(int):void
        // invoke: androidx.core.util.LongSparseArrayKt.putAll(android.util.LongSparseArray, android.util.LongSparseArray):void
        // invoke: androidx.core.util.LongSparseArrayKt.putAll(android.util.LongSparseArray, android.util.LongSparseArray):void
    }
    public static final putAll(android.util.LongSparseArray, android.util.LongSparseArray):void {
        // registers=7, insnsUnits=32, instructions=16, tries=0
        // const-string: "$this$putAll"
        // const-string: "other"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.util.LongSparseArray.size():int
        // invoke: android.util.LongSparseArray.keyAt(int):long
        // invoke: android.util.LongSparseArray.valueAt(int):java.lang.Object
        // invoke: android.util.LongSparseArray.put(long, java.lang.Object):void
    }
    public static final remove(android.util.LongSparseArray, long, java.lang.Object):boolean {
        // registers=5, insnsUnits=29, instructions=16, tries=0
        // const-string: "$this$remove"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.util.LongSparseArray.indexOfKey(long):int
        // invoke: android.util.LongSparseArray.valueAt(int):java.lang.Object
        // invoke: kotlin.jvm.internal.Intrinsics.areEqual(java.lang.Object, java.lang.Object):boolean
        // invoke: android.util.LongSparseArray.removeAt(int):void
    }
    public static final set(android.util.LongSparseArray, long, java.lang.Object):void {
        // registers=5, insnsUnits=9, instructions=4, tries=0
        // const-string: "$this$set"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.util.LongSparseArray.put(long, java.lang.Object):void
    }
    public static final valueIterator(android.util.LongSparseArray):java.util.Iterator {
        // registers=2, insnsUnits=13, instructions=6, tries=0
        // const-string: "$this$valueIterator"
        // type-ref: androidx.core.util.LongSparseArrayKt$valueIterator$1
        // type-ref: java.util.Iterator
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: androidx.core.util.LongSparseArrayKt$valueIterator$1.<init>(android.util.LongSparseArray):void
    }
}
