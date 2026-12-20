package androidx.core.view;
// SourceFile: ViewCompat.java from classes.dex
abstract class ViewCompat$AccessibilityViewProperty {
    private final int mContentChangeType;
    private final int mFrameworkMinimumSdk;
    private final int mTagKey;
    private final java.lang.Class mType;

    <init>(int, java.lang.Class, int):void {
        // registers=5, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.core.view.ViewCompat$AccessibilityViewProperty.<init>(int, java.lang.Class, int, int):void
    }
    <init>(int, java.lang.Class, int, int):void {
        // registers=5, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.core.view.ViewCompat$AccessibilityViewProperty->mTagKey:int
        // field-ref: androidx.core.view.ViewCompat$AccessibilityViewProperty->mType:java.lang.Class
        // field-ref: androidx.core.view.ViewCompat$AccessibilityViewProperty->mContentChangeType:int
        // field-ref: androidx.core.view.ViewCompat$AccessibilityViewProperty->mFrameworkMinimumSdk:int
        // invoke: java.lang.Object.<init>():void
    }
    private extrasAvailable():boolean {
        // registers=3, insnsUnits=10, instructions=7, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
    }
    private frameworkAvailable():boolean {
        // registers=3, insnsUnits=10, instructions=7, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.ViewCompat$AccessibilityViewProperty->mFrameworkMinimumSdk:int
    }
    booleanNullToFalseEquals(java.lang.Boolean, java.lang.Boolean):boolean {
        // registers=4, insnsUnits=21, instructions=14, tries=0
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: java.lang.Boolean.booleanValue():boolean
    }
    abstract frameworkGet(android.view.View):java.lang.Object {
    }
    abstract frameworkSet(android.view.View, java.lang.Object):void {
    }
    get(android.view.View):java.lang.Object {
        // registers=3, insnsUnits=34, instructions=19, tries=0
        // field-ref: androidx.core.view.ViewCompat$AccessibilityViewProperty->mTagKey:int
        // field-ref: androidx.core.view.ViewCompat$AccessibilityViewProperty->mType:java.lang.Class
        // invoke: androidx.core.view.ViewCompat$AccessibilityViewProperty.frameworkAvailable():boolean
        // invoke: androidx.core.view.ViewCompat$AccessibilityViewProperty.frameworkGet(android.view.View):java.lang.Object
        // invoke: androidx.core.view.ViewCompat$AccessibilityViewProperty.extrasAvailable():boolean
        // invoke: android.view.View.getTag(int):java.lang.Object
        // invoke: java.lang.Class.isInstance(java.lang.Object):boolean
    }
    set(android.view.View, java.lang.Object):void {
        // registers=4, insnsUnits=40, instructions=19, tries=0
        // field-ref: androidx.core.view.ViewCompat$AccessibilityViewProperty->mTagKey:int
        // field-ref: androidx.core.view.ViewCompat$AccessibilityViewProperty->mContentChangeType:int
        // invoke: androidx.core.view.ViewCompat$AccessibilityViewProperty.frameworkAvailable():boolean
        // invoke: androidx.core.view.ViewCompat$AccessibilityViewProperty.frameworkSet(android.view.View, java.lang.Object):void
        // invoke: androidx.core.view.ViewCompat$AccessibilityViewProperty.extrasAvailable():boolean
        // invoke: androidx.core.view.ViewCompat$AccessibilityViewProperty.get(android.view.View):java.lang.Object
        // invoke: androidx.core.view.ViewCompat$AccessibilityViewProperty.shouldUpdate(java.lang.Object, java.lang.Object):boolean
        // invoke: androidx.core.view.ViewCompat.getOrCreateAccessibilityDelegateCompat(android.view.View):androidx.core.view.AccessibilityDelegateCompat
        // invoke: android.view.View.setTag(int, java.lang.Object):void
        // invoke: androidx.core.view.ViewCompat.notifyViewAccessibilityStateChangedIfNeeded(android.view.View, int):void
    }
    shouldUpdate(java.lang.Object, java.lang.Object):boolean {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
    }
}
