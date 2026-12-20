package androidx.core.view;
// SourceFile: ViewCompat.java from classes.dex
class ViewCompat$CompatImplApi28 {
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    static addOnUnhandledKeyEventListener(android.view.View, androidx.core.view.ViewCompat$OnUnhandledKeyEventListenerCompat):void {
        // registers=4, insnsUnits=32, instructions=14, tries=0
        // type-ref: androidx.collection.SimpleArrayMap
        // type-ref: androidx.collection.SimpleArrayMap
        // type-ref: androidx.core.view.ViewCompat$CompatImplApi28$1
        // field-ref: androidx.core.R$id->tag_unhandled_key_listeners:int
        // field-ref: androidx.core.R$id->tag_unhandled_key_listeners:int
        // invoke: android.view.View.getTag(int):java.lang.Object
        // invoke: androidx.collection.SimpleArrayMap.<init>():void
        // invoke: android.view.View.setTag(int, java.lang.Object):void
        // invoke: androidx.core.view.ViewCompat$CompatImplApi28$1.<init>(androidx.core.view.ViewCompat$OnUnhandledKeyEventListenerCompat):void
        // invoke: androidx.collection.SimpleArrayMap.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.view.View.addOnUnhandledKeyEventListener(android.view.View$OnUnhandledKeyEventListener):void
    }
    static removeOnUnhandledKeyEventListener(android.view.View, androidx.core.view.ViewCompat$OnUnhandledKeyEventListenerCompat):void {
        // registers=3, insnsUnits=23, instructions=12, tries=0
        // type-ref: androidx.collection.SimpleArrayMap
        // type-ref: android.view.View$OnUnhandledKeyEventListener
        // field-ref: androidx.core.R$id->tag_unhandled_key_listeners:int
        // invoke: android.view.View.getTag(int):java.lang.Object
        // invoke: androidx.collection.SimpleArrayMap.get(java.lang.Object):java.lang.Object
        // invoke: android.view.View.removeOnUnhandledKeyEventListener(android.view.View$OnUnhandledKeyEventListener):void
    }
}
