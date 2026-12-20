package androidx.core.view;
// SourceFile: ViewCompat.java from classes.dex
class ViewCompat$3 extends androidx.core.view.ViewCompat$AccessibilityViewProperty {
    <init>(int, java.lang.Class, int, int):void {
        // registers=5, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.core.view.ViewCompat$AccessibilityViewProperty.<init>(int, java.lang.Class, int, int):void
    }
    frameworkGet(android.view.View):java.lang.CharSequence {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: android.view.View.getAccessibilityPaneTitle():java.lang.CharSequence
    }
    frameworkGet(android.view.View):java.lang.Object {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.core.view.ViewCompat$3.frameworkGet(android.view.View):java.lang.CharSequence
    }
    frameworkSet(android.view.View, java.lang.CharSequence):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: android.view.View.setAccessibilityPaneTitle(java.lang.CharSequence):void
    }
    frameworkSet(android.view.View, java.lang.Object):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: java.lang.CharSequence
        // invoke: androidx.core.view.ViewCompat$3.frameworkSet(android.view.View, java.lang.CharSequence):void
    }
    shouldUpdate(java.lang.CharSequence, java.lang.CharSequence):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // invoke: android.text.TextUtils.equals(java.lang.CharSequence, java.lang.CharSequence):boolean
    }
    shouldUpdate(java.lang.Object, java.lang.Object):boolean {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // type-ref: java.lang.CharSequence
        // type-ref: java.lang.CharSequence
        // invoke: androidx.core.view.ViewCompat$3.shouldUpdate(java.lang.CharSequence, java.lang.CharSequence):boolean
    }
}
