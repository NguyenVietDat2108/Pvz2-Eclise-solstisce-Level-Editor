package androidx.core.view;
// SourceFile: WindowInsetsAnimationCompat.java from classes.dex
class WindowInsetsAnimationCompat$Impl21 extends androidx.core.view.WindowInsetsAnimationCompat$Impl {
    <init>(int, android.view.animation.Interpolator, long):void {
        // registers=5, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.core.view.WindowInsetsAnimationCompat$Impl.<init>(int, android.view.animation.Interpolator, long):void
    }
    static buildAnimationMask(androidx.core.view.WindowInsetsCompat, androidx.core.view.WindowInsetsCompat):int {
        // registers=6, insnsUnits=25, instructions=15, tries=0
        // invoke: androidx.core.view.WindowInsetsCompat.getInsets(int):androidx.core.graphics.Insets
        // invoke: androidx.core.view.WindowInsetsCompat.getInsets(int):androidx.core.graphics.Insets
        // invoke: androidx.core.graphics.Insets.equals(java.lang.Object):boolean
    }
    static computeAnimationBounds(androidx.core.view.WindowInsetsCompat, androidx.core.view.WindowInsetsCompat, int):androidx.core.view.WindowInsetsAnimationCompat$BoundsCompat {
        // registers=7, insnsUnits=86, instructions=43, tries=0
        // type-ref: androidx.core.view.WindowInsetsAnimationCompat$BoundsCompat
        // field-ref: androidx.core.graphics.Insets->left:int
        // field-ref: androidx.core.graphics.Insets->left:int
        // field-ref: androidx.core.graphics.Insets->top:int
        // field-ref: androidx.core.graphics.Insets->top:int
        // field-ref: androidx.core.graphics.Insets->right:int
        // field-ref: androidx.core.graphics.Insets->right:int
        // field-ref: androidx.core.graphics.Insets->bottom:int
        // field-ref: androidx.core.graphics.Insets->bottom:int
        // field-ref: androidx.core.graphics.Insets->left:int
        // field-ref: androidx.core.graphics.Insets->left:int
        // field-ref: androidx.core.graphics.Insets->top:int
        // field-ref: androidx.core.graphics.Insets->top:int
        // field-ref: androidx.core.graphics.Insets->right:int
        // field-ref: androidx.core.graphics.Insets->right:int
        // field-ref: androidx.core.graphics.Insets->bottom:int
        // field-ref: androidx.core.graphics.Insets->bottom:int
        // invoke: androidx.core.view.WindowInsetsCompat.getInsets(int):androidx.core.graphics.Insets
        // invoke: androidx.core.view.WindowInsetsCompat.getInsets(int):androidx.core.graphics.Insets
        // invoke: java.lang.Math.min(int, int):int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: androidx.core.graphics.Insets.of(int, int, int, int):androidx.core.graphics.Insets
        // invoke: java.lang.Math.max(int, int):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: androidx.core.graphics.Insets.of(int, int, int, int):androidx.core.graphics.Insets
        // invoke: androidx.core.view.WindowInsetsAnimationCompat$BoundsCompat.<init>(androidx.core.graphics.Insets, androidx.core.graphics.Insets):void
    }
    private static createProxyListener(android.view.View, androidx.core.view.WindowInsetsAnimationCompat$Callback):android.view.View$OnApplyWindowInsetsListener {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: androidx.core.view.WindowInsetsAnimationCompat$Impl21$Impl21OnApplyWindowInsetsListener
        // invoke: androidx.core.view.WindowInsetsAnimationCompat$Impl21$Impl21OnApplyWindowInsetsListener.<init>(android.view.View, androidx.core.view.WindowInsetsAnimationCompat$Callback):void
    }
    static dispatchOnEnd(android.view.View, androidx.core.view.WindowInsetsAnimationCompat):void {
        // registers=4, insnsUnits=40, instructions=21, tries=0
        // type-ref: android.view.ViewGroup
        // type-ref: android.view.ViewGroup
        // invoke: androidx.core.view.WindowInsetsAnimationCompat$Impl21.getCallback(android.view.View):androidx.core.view.WindowInsetsAnimationCompat$Callback
        // invoke: androidx.core.view.WindowInsetsAnimationCompat$Callback.onEnd(androidx.core.view.WindowInsetsAnimationCompat):void
        // invoke: androidx.core.view.WindowInsetsAnimationCompat$Callback.getDispatchMode():int
        // invoke: android.view.ViewGroup.getChildCount():int
        // invoke: android.view.ViewGroup.getChildAt(int):android.view.View
        // invoke: androidx.core.view.WindowInsetsAnimationCompat$Impl21.dispatchOnEnd(android.view.View, androidx.core.view.WindowInsetsAnimationCompat):void
    }
    static dispatchOnPrepare(android.view.View, androidx.core.view.WindowInsetsAnimationCompat, android.view.WindowInsets, boolean):void {
        // registers=6, insnsUnits=46, instructions=25, tries=0
        // type-ref: android.view.ViewGroup
        // type-ref: android.view.ViewGroup
        // field-ref: androidx.core.view.WindowInsetsAnimationCompat$Callback->mDispachedInsets:android.view.WindowInsets
        // invoke: androidx.core.view.WindowInsetsAnimationCompat$Impl21.getCallback(android.view.View):androidx.core.view.WindowInsetsAnimationCompat$Callback
        // invoke: androidx.core.view.WindowInsetsAnimationCompat$Callback.onPrepare(androidx.core.view.WindowInsetsAnimationCompat):void
        // invoke: androidx.core.view.WindowInsetsAnimationCompat$Callback.getDispatchMode():int
        // invoke: android.view.ViewGroup.getChildCount():int
        // invoke: android.view.ViewGroup.getChildAt(int):android.view.View
        // invoke: androidx.core.view.WindowInsetsAnimationCompat$Impl21.dispatchOnPrepare(android.view.View, androidx.core.view.WindowInsetsAnimationCompat, android.view.WindowInsets, boolean):void
    }
    static dispatchOnProgress(android.view.View, androidx.core.view.WindowInsetsCompat, java.util.List):void {
        // registers=5, insnsUnits=41, instructions=22, tries=0
        // type-ref: android.view.ViewGroup
        // type-ref: android.view.ViewGroup
        // invoke: androidx.core.view.WindowInsetsAnimationCompat$Impl21.getCallback(android.view.View):androidx.core.view.WindowInsetsAnimationCompat$Callback
        // invoke: androidx.core.view.WindowInsetsAnimationCompat$Callback.onProgress(androidx.core.view.WindowInsetsCompat, java.util.List):androidx.core.view.WindowInsetsCompat
        // invoke: androidx.core.view.WindowInsetsAnimationCompat$Callback.getDispatchMode():int
        // invoke: android.view.ViewGroup.getChildCount():int
        // invoke: android.view.ViewGroup.getChildAt(int):android.view.View
        // invoke: androidx.core.view.WindowInsetsAnimationCompat$Impl21.dispatchOnProgress(android.view.View, androidx.core.view.WindowInsetsCompat, java.util.List):void
    }
    static dispatchOnStart(android.view.View, androidx.core.view.WindowInsetsAnimationCompat, androidx.core.view.WindowInsetsAnimationCompat$BoundsCompat):void {
        // registers=5, insnsUnits=40, instructions=21, tries=0
        // type-ref: android.view.ViewGroup
        // type-ref: android.view.ViewGroup
        // invoke: androidx.core.view.WindowInsetsAnimationCompat$Impl21.getCallback(android.view.View):androidx.core.view.WindowInsetsAnimationCompat$Callback
        // invoke: androidx.core.view.WindowInsetsAnimationCompat$Callback.onStart(androidx.core.view.WindowInsetsAnimationCompat, androidx.core.view.WindowInsetsAnimationCompat$BoundsCompat):androidx.core.view.WindowInsetsAnimationCompat$BoundsCompat
        // invoke: androidx.core.view.WindowInsetsAnimationCompat$Callback.getDispatchMode():int
        // invoke: android.view.ViewGroup.getChildCount():int
        // invoke: android.view.ViewGroup.getChildAt(int):android.view.View
        // invoke: androidx.core.view.WindowInsetsAnimationCompat$Impl21.dispatchOnStart(android.view.View, androidx.core.view.WindowInsetsAnimationCompat, androidx.core.view.WindowInsetsAnimationCompat$BoundsCompat):void
    }
    static forwardToViewIfNeeded(android.view.View, android.view.WindowInsets):android.view.WindowInsets {
        // registers=3, insnsUnits=14, instructions=8, tries=0
        // field-ref: androidx.core.R$id->tag_on_apply_window_listener:int
        // invoke: android.view.View.getTag(int):java.lang.Object
        // invoke: android.view.View.onApplyWindowInsets(android.view.WindowInsets):android.view.WindowInsets
    }
    static getCallback(android.view.View):androidx.core.view.WindowInsetsAnimationCompat$Callback {
        // registers=2, insnsUnits=17, instructions=10, tries=0
        // type-ref: androidx.core.view.WindowInsetsAnimationCompat$Impl21$Impl21OnApplyWindowInsetsListener
        // type-ref: androidx.core.view.WindowInsetsAnimationCompat$Impl21$Impl21OnApplyWindowInsetsListener
        // field-ref: androidx.core.R$id->tag_window_insets_animation_callback:int
        // field-ref: androidx.core.view.WindowInsetsAnimationCompat$Impl21$Impl21OnApplyWindowInsetsListener->mCallback:androidx.core.view.WindowInsetsAnimationCompat$Callback
        // invoke: android.view.View.getTag(int):java.lang.Object
    }
    static interpolateInsets(androidx.core.view.WindowInsetsCompat, androidx.core.view.WindowInsetsCompat, float, int):androidx.core.view.WindowInsetsCompat {
        // registers=16, insnsUnits=106, instructions=62, tries=0
        // type-ref: androidx.core.view.WindowInsetsCompat$Builder
        // field-ref: androidx.core.graphics.Insets->left:int
        // field-ref: androidx.core.graphics.Insets->left:int
        // field-ref: androidx.core.graphics.Insets->top:int
        // field-ref: androidx.core.graphics.Insets->top:int
        // field-ref: androidx.core.graphics.Insets->right:int
        // field-ref: androidx.core.graphics.Insets->right:int
        // field-ref: androidx.core.graphics.Insets->bottom:int
        // field-ref: androidx.core.graphics.Insets->bottom:int
        // invoke: androidx.core.view.WindowInsetsCompat$Builder.<init>(androidx.core.view.WindowInsetsCompat):void
        // invoke: androidx.core.view.WindowInsetsCompat.getInsets(int):androidx.core.graphics.Insets
        // invoke: androidx.core.view.WindowInsetsCompat$Builder.setInsets(int, androidx.core.graphics.Insets):androidx.core.view.WindowInsetsCompat$Builder
        // invoke: androidx.core.view.WindowInsetsCompat.getInsets(int):androidx.core.graphics.Insets
        // invoke: androidx.core.view.WindowInsetsCompat.getInsets(int):androidx.core.graphics.Insets
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: java.lang.Double.isNaN(double):boolean
        // invoke: androidx.core.view.WindowInsetsCompat.insetInsets(androidx.core.graphics.Insets, int, int, int, int):androidx.core.graphics.Insets
        // invoke: androidx.core.view.WindowInsetsCompat$Builder.setInsets(int, androidx.core.graphics.Insets):androidx.core.view.WindowInsetsCompat$Builder
        // invoke: androidx.core.view.WindowInsetsCompat$Builder.build():androidx.core.view.WindowInsetsCompat
    }
    static setCallback(android.view.View, androidx.core.view.WindowInsetsAnimationCompat$Callback):void {
        // registers=4, insnsUnits=35, instructions=17, tries=0
        // field-ref: androidx.core.R$id->tag_on_apply_window_listener:int
        // field-ref: androidx.core.R$id->tag_window_insets_animation_callback:int
        // field-ref: androidx.core.R$id->tag_window_insets_animation_callback:int
        // invoke: android.view.View.getTag(int):java.lang.Object
        // invoke: android.view.View.setTag(int, java.lang.Object):void
        // invoke: android.view.View.setOnApplyWindowInsetsListener(android.view.View$OnApplyWindowInsetsListener):void
        // invoke: androidx.core.view.WindowInsetsAnimationCompat$Impl21.createProxyListener(android.view.View, androidx.core.view.WindowInsetsAnimationCompat$Callback):android.view.View$OnApplyWindowInsetsListener
        // invoke: android.view.View.setTag(int, java.lang.Object):void
        // invoke: android.view.View.setOnApplyWindowInsetsListener(android.view.View$OnApplyWindowInsetsListener):void
    }
}
