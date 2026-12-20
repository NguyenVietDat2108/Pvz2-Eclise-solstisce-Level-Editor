package androidx.core.view;
// SourceFile: ViewCompat.java from classes.dex
class ViewCompat$Api21Impl {
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    static callCompatInsetAnimationCallback(android.view.WindowInsets, android.view.View):void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // type-ref: android.view.View$OnApplyWindowInsetsListener
        // field-ref: androidx.core.R$id->tag_window_insets_animation_callback:int
        // invoke: android.view.View.getTag(int):java.lang.Object
        // invoke: android.view.View$OnApplyWindowInsetsListener.onApplyWindowInsets(android.view.View, android.view.WindowInsets):android.view.WindowInsets
    }
    static computeSystemWindowInsets(android.view.View, androidx.core.view.WindowInsetsCompat, android.graphics.Rect):androidx.core.view.WindowInsetsCompat {
        // registers=4, insnsUnits=19, instructions=10, tries=0
        // invoke: androidx.core.view.WindowInsetsCompat.toWindowInsets():android.view.WindowInsets
        // invoke: android.view.View.computeSystemWindowInsets(android.view.WindowInsets, android.graphics.Rect):android.view.WindowInsets
        // invoke: androidx.core.view.WindowInsetsCompat.toWindowInsetsCompat(android.view.WindowInsets, android.view.View):androidx.core.view.WindowInsetsCompat
        // invoke: android.graphics.Rect.setEmpty():void
    }
    public static getRootWindowInsets(android.view.View):androidx.core.view.WindowInsetsCompat {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.core.view.WindowInsetsCompat$Api21ReflectionHolder.getRootWindowInsets(android.view.View):androidx.core.view.WindowInsetsCompat
    }
    static setOnApplyWindowInsetsListener(android.view.View, androidx.core.view.OnApplyWindowInsetsListener):void {
        // registers=4, insnsUnits=34, instructions=16, tries=0
        // type-ref: android.view.View$OnApplyWindowInsetsListener
        // type-ref: androidx.core.view.ViewCompat$Api21Impl$1
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.core.R$id->tag_on_apply_window_listener:int
        // field-ref: androidx.core.R$id->tag_window_insets_animation_callback:int
        // invoke: android.view.View.setTag(int, java.lang.Object):void
        // invoke: android.view.View.getTag(int):java.lang.Object
        // invoke: android.view.View.setOnApplyWindowInsetsListener(android.view.View$OnApplyWindowInsetsListener):void
        // invoke: androidx.core.view.ViewCompat$Api21Impl$1.<init>(android.view.View, androidx.core.view.OnApplyWindowInsetsListener):void
        // invoke: android.view.View.setOnApplyWindowInsetsListener(android.view.View$OnApplyWindowInsetsListener):void
    }
}
