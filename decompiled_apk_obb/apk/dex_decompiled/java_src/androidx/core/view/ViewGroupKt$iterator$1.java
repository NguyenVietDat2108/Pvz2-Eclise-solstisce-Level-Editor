package androidx.core.view;
// SourceFile: ViewGroup.kt from classes.dex
public final class ViewGroupKt$iterator$1 implements java.util.Iterator, kotlin.jvm.internal.markers.KMutableIterator {
    final android.view.ViewGroup $this_iterator;
    private int index;

    <init>(android.view.ViewGroup):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.ViewGroupKt$iterator$1->$this_iterator:android.view.ViewGroup
        // invoke: java.lang.Object.<init>():void
    }
    public hasNext():boolean {
        // registers=3, insnsUnits=14, instructions=9, tries=0
        // field-ref: androidx.core.view.ViewGroupKt$iterator$1->index:int
        // field-ref: androidx.core.view.ViewGroupKt$iterator$1->$this_iterator:android.view.ViewGroup
        // invoke: android.view.ViewGroup.getChildCount():int
    }
    public next():android.view.View {
        // registers=4, insnsUnits=23, instructions=12, tries=0
        // type-ref: java.lang.IndexOutOfBoundsException
        // type-ref: java.lang.Throwable
        // field-ref: androidx.core.view.ViewGroupKt$iterator$1->$this_iterator:android.view.ViewGroup
        // field-ref: androidx.core.view.ViewGroupKt$iterator$1->index:int
        // field-ref: androidx.core.view.ViewGroupKt$iterator$1->index:int
        // invoke: android.view.ViewGroup.getChildAt(int):android.view.View
        // invoke: java.lang.IndexOutOfBoundsException.<init>():void
    }
    public next():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.core.view.ViewGroupKt$iterator$1.next():android.view.View
    }
    public remove():void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.core.view.ViewGroupKt$iterator$1->$this_iterator:android.view.ViewGroup
        // field-ref: androidx.core.view.ViewGroupKt$iterator$1->index:int
        // field-ref: androidx.core.view.ViewGroupKt$iterator$1->index:int
        // invoke: android.view.ViewGroup.removeViewAt(int):void
    }
}
