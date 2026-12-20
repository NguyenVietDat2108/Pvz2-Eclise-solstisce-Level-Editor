package androidx.core.view;
// SourceFile: Menu.kt from classes.dex
public final class MenuKt$iterator$1 implements java.util.Iterator, kotlin.jvm.internal.markers.KMutableIterator {
    final android.view.Menu $this_iterator;
    private int index;

    <init>(android.view.Menu):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.core.view.MenuKt$iterator$1->$this_iterator:android.view.Menu
        // invoke: java.lang.Object.<init>():void
    }
    public hasNext():boolean {
        // registers=3, insnsUnits=14, instructions=9, tries=0
        // field-ref: androidx.core.view.MenuKt$iterator$1->index:int
        // field-ref: androidx.core.view.MenuKt$iterator$1->$this_iterator:android.view.Menu
        // invoke: android.view.Menu.size():int
    }
    public next():android.view.MenuItem {
        // registers=4, insnsUnits=23, instructions=12, tries=0
        // type-ref: java.lang.IndexOutOfBoundsException
        // type-ref: java.lang.Throwable
        // field-ref: androidx.core.view.MenuKt$iterator$1->$this_iterator:android.view.Menu
        // field-ref: androidx.core.view.MenuKt$iterator$1->index:int
        // field-ref: androidx.core.view.MenuKt$iterator$1->index:int
        // invoke: android.view.Menu.getItem(int):android.view.MenuItem
        // invoke: java.lang.IndexOutOfBoundsException.<init>():void
    }
    public next():java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.core.view.MenuKt$iterator$1.next():android.view.MenuItem
    }
    public remove():void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.core.view.MenuKt$iterator$1->$this_iterator:android.view.Menu
        // field-ref: androidx.core.view.MenuKt$iterator$1->index:int
        // field-ref: androidx.core.view.MenuKt$iterator$1->index:int
        // invoke: android.view.Menu.removeItem(int):void
    }
}
