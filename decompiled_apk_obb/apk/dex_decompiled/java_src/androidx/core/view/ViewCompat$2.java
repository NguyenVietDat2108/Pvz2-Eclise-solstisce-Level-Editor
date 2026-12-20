package androidx.core.view;
// SourceFile: ViewCompat.java from classes.dex
class ViewCompat$2 extends androidx.core.view.ViewCompat$AccessibilityViewProperty {
    <init>(int, java.lang.Class, int):void {
        // registers=4, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.core.view.ViewCompat$AccessibilityViewProperty.<init>(int, java.lang.Class, int):void
    }
    frameworkGet(android.view.View):java.lang.Boolean {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: android.view.View.isScreenReaderFocusable():boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
    }
    frameworkGet(android.view.View):java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.core.view.ViewCompat$2.frameworkGet(android.view.View):java.lang.Boolean
    }
    frameworkSet(android.view.View, java.lang.Boolean):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: android.view.View.setScreenReaderFocusable(boolean):void
    }
    frameworkSet(android.view.View, java.lang.Object):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.Boolean
        // invoke: androidx.core.view.ViewCompat$2.frameworkSet(android.view.View, java.lang.Boolean):void
    }
    shouldUpdate(java.lang.Boolean, java.lang.Boolean):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // invoke: androidx.core.view.ViewCompat$2.booleanNullToFalseEquals(java.lang.Boolean, java.lang.Boolean):boolean
    }
    shouldUpdate(java.lang.Object, java.lang.Object):boolean {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // invoke: androidx.core.view.ViewCompat$2.shouldUpdate(java.lang.Boolean, java.lang.Boolean):boolean
    }
}
