package androidx.core.util;
// SourceFile: SparseLongArray.kt from classes.dex
public final class SparseLongArrayKt {
    public static final contains(android.util.SparseLongArray, int):boolean {
        // registers=3, insnsUnits=15, instructions=9, tries=0
        // const-string: "$this$contains"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.util.SparseLongArray.indexOfKey(int):int
    }
    public static final containsKey(android.util.SparseLongArray, int):boolean {
        // registers=3, insnsUnits=15, instructions=9, tries=0
        // const-string: "$this$containsKey"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.util.SparseLongArray.indexOfKey(int):int
    }
    public static final containsValue(android.util.SparseLongArray, long):boolean {
        // registers=4, insnsUnits=16, instructions=10, tries=0
        // const-string: "$this$containsValue"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.util.SparseLongArray.indexOfValue(long):int
    }
    public static final forEach(android.util.SparseLongArray, kotlin.jvm.functions.Function2):void {
        // registers=7, insnsUnits=40, instructions=20, tries=0
        // const-string: "$this$forEach"
        // const-string: "action"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.util.SparseLongArray.size():int
        // invoke: android.util.SparseLongArray.keyAt(int):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: android.util.SparseLongArray.valueAt(int):long
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: kotlin.jvm.functions.Function2.invoke(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static final getOrDefault(android.util.SparseLongArray, int, long):long {
        // registers=5, insnsUnits=10, instructions=5, tries=0
        // const-string: "$this$getOrDefault"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.util.SparseLongArray.get(int, long):long
    }
    public static final getOrElse(android.util.SparseLongArray, int, kotlin.jvm.functions.Function0):long {
        // registers=4, insnsUnits=33, instructions=17, tries=0
        // const-string: "$this$getOrElse"
        // const-string: "defaultValue"
        // type-ref: java.lang.Number
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.util.SparseLongArray.indexOfKey(int):int
        // invoke: android.util.SparseLongArray.valueAt(int):long
        // invoke: kotlin.jvm.functions.Function0.invoke():java.lang.Object
        // invoke: java.lang.Number.longValue():long
    }
    public static final getSize(android.util.SparseLongArray):int {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // const-string: "$this$size"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.util.SparseLongArray.size():int
    }
    public static final isEmpty(android.util.SparseLongArray):boolean {
        // registers=2, insnsUnits=15, instructions=9, tries=0
        // const-string: "$this$isEmpty"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.util.SparseLongArray.size():int
    }
    public static final isNotEmpty(android.util.SparseLongArray):boolean {
        // registers=2, insnsUnits=15, instructions=9, tries=0
        // const-string: "$this$isNotEmpty"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.util.SparseLongArray.size():int
    }
    public static final keyIterator(android.util.SparseLongArray):kotlin.collections.IntIterator {
        // registers=2, insnsUnits=13, instructions=6, tries=0
        // const-string: "$this$keyIterator"
        // type-ref: androidx.core.util.SparseLongArrayKt$keyIterator$1
        // type-ref: kotlin.collections.IntIterator
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: androidx.core.util.SparseLongArrayKt$keyIterator$1.<init>(android.util.SparseLongArray):void
    }
    public static final plus(android.util.SparseLongArray, android.util.SparseLongArray):android.util.SparseLongArray {
        // registers=5, insnsUnits=31, instructions=14, tries=0
        // const-string: "$this$plus"
        // const-string: "other"
        // type-ref: android.util.SparseLongArray
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.util.SparseLongArray.size():int
        // invoke: android.util.SparseLongArray.size():int
        // invoke: android.util.SparseLongArray.<init>(int):void
        // invoke: androidx.core.util.SparseLongArrayKt.putAll(android.util.SparseLongArray, android.util.SparseLongArray):void
        // invoke: androidx.core.util.SparseLongArrayKt.putAll(android.util.SparseLongArray, android.util.SparseLongArray):void
    }
    public static final putAll(android.util.SparseLongArray, android.util.SparseLongArray):void {
        // registers=7, insnsUnits=32, instructions=16, tries=0
        // const-string: "$this$putAll"
        // const-string: "other"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.util.SparseLongArray.size():int
        // invoke: android.util.SparseLongArray.keyAt(int):int
        // invoke: android.util.SparseLongArray.valueAt(int):long
        // invoke: android.util.SparseLongArray.put(int, long):void
    }
    public static final remove(android.util.SparseLongArray, int, long):boolean {
        // registers=7, insnsUnits=27, instructions=15, tries=0
        // const-string: "$this$remove"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.util.SparseLongArray.indexOfKey(int):int
        // invoke: android.util.SparseLongArray.valueAt(int):long
        // invoke: android.util.SparseLongArray.removeAt(int):void
    }
    public static final set(android.util.SparseLongArray, int, long):void {
        // registers=5, insnsUnits=9, instructions=4, tries=0
        // const-string: "$this$set"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.util.SparseLongArray.put(int, long):void
    }
    public static final valueIterator(android.util.SparseLongArray):kotlin.collections.LongIterator {
        // registers=2, insnsUnits=13, instructions=6, tries=0
        // const-string: "$this$valueIterator"
        // type-ref: androidx.core.util.SparseLongArrayKt$valueIterator$1
        // type-ref: kotlin.collections.LongIterator
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: androidx.core.util.SparseLongArrayKt$valueIterator$1.<init>(android.util.SparseLongArray):void
    }
}
