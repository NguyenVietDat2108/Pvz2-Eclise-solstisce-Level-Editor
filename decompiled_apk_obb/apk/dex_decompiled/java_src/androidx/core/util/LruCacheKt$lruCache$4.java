package androidx.core.util;
// SourceFile: LruCache.kt from classes.dex
public final class LruCacheKt$lruCache$4 extends android.util.LruCache {
    final kotlin.jvm.functions.Function1 $create;
    final int $maxSize;
    final kotlin.jvm.functions.Function4 $onEntryRemoved;
    final kotlin.jvm.functions.Function2 $sizeOf;

    public <init>(kotlin.jvm.functions.Function2, kotlin.jvm.functions.Function1, kotlin.jvm.functions.Function4, int, int):void {
        // registers=6, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.core.util.LruCacheKt$lruCache$4->$sizeOf:kotlin.jvm.functions.Function2
        // field-ref: androidx.core.util.LruCacheKt$lruCache$4->$create:kotlin.jvm.functions.Function1
        // field-ref: androidx.core.util.LruCacheKt$lruCache$4->$onEntryRemoved:kotlin.jvm.functions.Function4
        // field-ref: androidx.core.util.LruCacheKt$lruCache$4->$maxSize:int
        // invoke: android.util.LruCache.<init>(int):void
    }
    protected create(java.lang.Object):java.lang.Object {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // const-string: "key"
        // field-ref: androidx.core.util.LruCacheKt$lruCache$4->$create:kotlin.jvm.functions.Function1
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.functions.Function1.invoke(java.lang.Object):java.lang.Object
    }
    protected entryRemoved(boolean, java.lang.Object, java.lang.Object, java.lang.Object):void {
        // registers=6, insnsUnits=20, instructions=9, tries=0
        // const-string: "key"
        // const-string: "oldValue"
        // field-ref: androidx.core.util.LruCacheKt$lruCache$4->$onEntryRemoved:kotlin.jvm.functions.Function4
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: kotlin.jvm.functions.Function4.invoke(java.lang.Object, java.lang.Object, java.lang.Object, java.lang.Object):java.lang.Object
    }
    protected sizeOf(java.lang.Object, java.lang.Object):int {
        // registers=4, insnsUnits=23, instructions=11, tries=0
        // const-string: "key"
        // const-string: "value"
        // type-ref: java.lang.Number
        // field-ref: androidx.core.util.LruCacheKt$lruCache$4->$sizeOf:kotlin.jvm.functions.Function2
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.internal.Intrinsics.checkParameterIsNotNull(java.lang.Object, java.lang.String):void
        // invoke: kotlin.jvm.functions.Function2.invoke(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Number.intValue():int
    }
}
