package androidx.core.view;
// SourceFile: ViewCompat.java from classes.dex
class ViewCompat$Api21Impl$1 implements android.view.View$OnApplyWindowInsetsListener {
    androidx.core.view.WindowInsetsCompat mLastInsets;
    final androidx.core.view.OnApplyWindowInsetsListener val$listener;
    final android.view.View val$v;

    <init>(android.view.View, androidx.core.view.OnApplyWindowInsetsListener):void {
        // registers=3, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.core.view.ViewCompat$Api21Impl$1->val$v:android.view.View
        // field-ref: androidx.core.view.ViewCompat$Api21Impl$1->val$listener:androidx.core.view.OnApplyWindowInsetsListener
        // field-ref: androidx.core.view.ViewCompat$Api21Impl$1->mLastInsets:androidx.core.view.WindowInsetsCompat
        // invoke: java.lang.Object.<init>():void
    }
    public onApplyWindowInsets(android.view.View, android.view.WindowInsets):android.view.WindowInsets {
        // registers=6, insnsUnits=59, instructions=30, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.view.ViewCompat$Api21Impl$1->val$v:android.view.View
        // field-ref: androidx.core.view.ViewCompat$Api21Impl$1->mLastInsets:androidx.core.view.WindowInsetsCompat
        // field-ref: androidx.core.view.ViewCompat$Api21Impl$1->val$listener:androidx.core.view.OnApplyWindowInsetsListener
        // field-ref: androidx.core.view.ViewCompat$Api21Impl$1->mLastInsets:androidx.core.view.WindowInsetsCompat
        // field-ref: androidx.core.view.ViewCompat$Api21Impl$1->val$listener:androidx.core.view.OnApplyWindowInsetsListener
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.core.view.WindowInsetsCompat.toWindowInsetsCompat(android.view.WindowInsets, android.view.View):androidx.core.view.WindowInsetsCompat
        // invoke: androidx.core.view.ViewCompat$Api21Impl.callCompatInsetAnimationCallback(android.view.WindowInsets, android.view.View):void
        // invoke: androidx.core.view.WindowInsetsCompat.equals(java.lang.Object):boolean
        // invoke: androidx.core.view.OnApplyWindowInsetsListener.onApplyWindowInsets(android.view.View, androidx.core.view.WindowInsetsCompat):androidx.core.view.WindowInsetsCompat
        // invoke: androidx.core.view.WindowInsetsCompat.toWindowInsets():android.view.WindowInsets
        // invoke: androidx.core.view.OnApplyWindowInsetsListener.onApplyWindowInsets(android.view.View, androidx.core.view.WindowInsetsCompat):androidx.core.view.WindowInsetsCompat
        // invoke: androidx.core.view.WindowInsetsCompat.toWindowInsets():android.view.WindowInsets
        // invoke: androidx.core.view.ViewCompat.requestApplyInsets(android.view.View):void
        // invoke: androidx.core.view.WindowInsetsCompat.toWindowInsets():android.view.WindowInsets
    }
}
