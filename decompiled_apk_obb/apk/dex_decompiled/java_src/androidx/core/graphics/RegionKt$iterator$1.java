package androidx.core.graphics;
// SourceFile: Region.kt from classes.dex
public final class RegionKt$iterator$1 implements java.util.Iterator, kotlin.jvm.internal.markers.KMappedMarker {
    final android.graphics.Region $this_iterator;
    private boolean hasMore;
    private final android.graphics.RegionIterator iterator;
    private final android.graphics.Rect rect;

    <init>(android.graphics.Region):void {
        // registers=3, insnsUnits=26, instructions=12, tries=0
        // type-ref: android.graphics.RegionIterator
        // type-ref: android.graphics.Rect
        // field-ref: androidx.core.graphics.RegionKt$iterator$1->$this_iterator:android.graphics.Region
        // field-ref: androidx.core.graphics.RegionKt$iterator$1->iterator:android.graphics.RegionIterator
        // field-ref: androidx.core.graphics.RegionKt$iterator$1->rect:android.graphics.Rect
        // field-ref: androidx.core.graphics.RegionKt$iterator$1->hasMore:boolean
        // invoke: java.lang.Object.<init>():void
        // invoke: android.graphics.RegionIterator.<init>(android.graphics.Region):void
        // invoke: android.graphics.Rect.<init>():void
        // invoke: android.graphics.RegionIterator.next(android.graphics.Rect):boolean
    }
    public hasNext():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.core.graphics.RegionKt$iterator$1->hasMore:boolean
    }
    public next():android.graphics.Rect {
        // registers=4, insnsUnits=30, instructions=15, tries=0
        // type-ref: android.graphics.Rect
        // type-ref: java.lang.IndexOutOfBoundsException
        // type-ref: java.lang.Throwable
        // field-ref: androidx.core.graphics.RegionKt$iterator$1->hasMore:boolean
        // field-ref: androidx.core.graphics.RegionKt$iterator$1->rect:android.graphics.Rect
        // field-ref: androidx.core.graphics.RegionKt$iterator$1->iterator:android.graphics.RegionIterator
        // field-ref: androidx.core.graphics.RegionKt$iterator$1->rect:android.graphics.Rect
        // field-ref: androidx.core.graphics.RegionKt$iterator$1->hasMore:boolean
        // invoke: android.graphics.Rect.<init>(android.graphics.Rect):void
        // invoke: android.graphics.RegionIterator.next(android.graphics.Rect):boolean
        // invoke: java.lang.IndexOutOfBoundsException.<init>():void
    }
    public next():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.core.graphics.RegionKt$iterator$1.next():android.graphics.Rect
    }
    public remove():void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Operation is not supported for read-only collection"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
}
