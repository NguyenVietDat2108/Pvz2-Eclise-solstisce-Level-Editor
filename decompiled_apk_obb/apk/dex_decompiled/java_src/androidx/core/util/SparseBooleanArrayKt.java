package androidx.core.util;
// SourceFile: SparseBooleanArray.kt from classes.dex
public final class SparseBooleanArrayKt {
    public static final contains(android.util.SparseBooleanArray, int):boolean {
        // registers=3, insnsUnits=15, instructions=9, tries=0
        // const-string: "$this$contains"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.util.SparseBooleanArray.indexOfKey(int):int
    }
    public static final containsKey(android.util.SparseBooleanArray, int):boolean {
        // registers=3, insnsUnits=15, instructions=9, tries=0
        // const-string: "$this$containsKey"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.util.SparseBooleanArray.indexOfKey(int):int
    }
    public static final containsValue(android.util.SparseBooleanArray, boolean):boolean {
        // registers=3, insnsUnits=16, instructions=10, tries=0
        // const-string: "$this$containsValue"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.util.SparseBooleanArray.indexOfValue(boolean):int
    }
    public static final forEach(android.util.SparseBooleanArray, kotlin.jvm.functions.Function2):void {
        // registers=6, insnsUnits=40, instructions=20, tries=0
        // const-string: "$this$forEach"
        // const-string: "action"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.util.SparseBooleanArray.size():int
        // invoke: android.util.SparseBooleanArray.keyAt(int):int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: android.util.SparseBooleanArray.valueAt(int):boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: kotlin.jvm.functions.Function2.invoke(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public static final getOrDefault(android.util.SparseBooleanArray, int, boolean):boolean {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // const-string: "$this$getOrDefault"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.util.SparseBooleanArray.get(int, boolean):boolean
    }
    public static final getOrElse(android.util.SparseBooleanArray, int, kotlin.jvm.functions.Function0):boolean {
        // registers=4, insnsUnits=33, instructions=17, tries=0
        // const-string: "$this$getOrElse"
        // const-string: "defaultValue"
        // type-ref: java.lang.Boolean
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.util.SparseBooleanArray.indexOfKey(int):int
        // invoke: android.util.SparseBooleanArray.valueAt(int):boolean
        // invoke: kotlin.jvm.functions.Function0.invoke():java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    public static final getSize(android.util.SparseBooleanArray):int {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // const-string: "$this$size"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.util.SparseBooleanArray.size():int
    }
    public static final isEmpty(android.util.SparseBooleanArray):boolean {
        // registers=2, insnsUnits=15, instructions=9, tries=0
        // const-string: "$this$isEmpty"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.util.SparseBooleanArray.size():int
    }
    public static final isNotEmpty(android.util.SparseBooleanArray):boolean {
        // registers=2, insnsUnits=15, instructions=9, tries=0
        // const-string: "$this$isNotEmpty"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.util.SparseBooleanArray.size():int
    }
    public static final keyIterator(android.util.SparseBooleanArray):kotlin.collections.IntIterator {
        // registers=2, insnsUnits=13, instructions=6, tries=0
        // const-string: "$this$keyIterator"
        // type-ref: androidx.core.util.SparseBooleanArrayKt$keyIterator$1
        // type-ref: kotlin.collections.IntIterator
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: androidx.core.util.SparseBooleanArrayKt$keyIterator$1.<init>(android.util.SparseBooleanArray):void
    }
    public static final plus(android.util.SparseBooleanArray, android.util.SparseBooleanArray):android.util.SparseBooleanArray {
        // registers=5, insnsUnits=31, instructions=14, tries=0
        // const-string: "$this$plus"
        // const-string: "other"
        // type-ref: android.util.SparseBooleanArray
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.util.SparseBooleanArray.size():int
        // invoke: android.util.SparseBooleanArray.size():int
        // invoke: android.util.SparseBooleanArray.<init>(int):void
        // invoke: androidx.core.util.SparseBooleanArrayKt.putAll(android.util.SparseBooleanArray, android.util.SparseBooleanArray):void
        // invoke: androidx.core.util.SparseBooleanArrayKt.putAll(android.util.SparseBooleanArray, android.util.SparseBooleanArray):void
    }
    public static final putAll(android.util.SparseBooleanArray, android.util.SparseBooleanArray):void {
        // registers=6, insnsUnits=32, instructions=16, tries=0
        // const-string: "$this$putAll"
        // const-string: "other"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.util.SparseBooleanArray.size():int
        // invoke: android.util.SparseBooleanArray.keyAt(int):int
        // invoke: android.util.SparseBooleanArray.valueAt(int):boolean
        // invoke: android.util.SparseBooleanArray.put(int, boolean):void
    }
    public static final remove(android.util.SparseBooleanArray, int, boolean):boolean {
        // registers=5, insnsUnits=25, instructions=14, tries=0
        // const-string: "$this$remove"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.util.SparseBooleanArray.indexOfKey(int):int
        // invoke: android.util.SparseBooleanArray.valueAt(int):boolean
        // invoke: android.util.SparseBooleanArray.delete(int):void
    }
    public static final set(android.util.SparseBooleanArray, int, boolean):void {
        // registers=4, insnsUnits=9, instructions=4, tries=0
        // const-string: "$this$set"
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: android.util.SparseBooleanArray.put(int, boolean):void
    }
    public static final valueIterator(android.util.SparseBooleanArray):kotlin.collections.BooleanIterator {
        // registers=2, insnsUnits=13, instructions=6, tries=0
        // const-string: "$this$valueIterator"
        // type-ref: androidx.core.util.SparseBooleanArrayKt$valueIterator$1
        // type-ref: kotlin.collections.BooleanIterator
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: androidx.core.util.SparseBooleanArrayKt$valueIterator$1.<init>(android.util.SparseBooleanArray):void
    }
}
