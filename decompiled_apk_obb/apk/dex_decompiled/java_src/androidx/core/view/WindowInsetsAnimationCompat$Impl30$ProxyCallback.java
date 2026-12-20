package androidx.core.view;
// SourceFile: WindowInsetsAnimationCompat.java from classes.dex
class WindowInsetsAnimationCompat$Impl30$ProxyCallback extends android.view.WindowInsetsAnimation$Callback {
    private final java.util.HashMap mAnimations;
    private final androidx.core.view.WindowInsetsAnimationCompat$Callback mCompat;
    private java.util.List mRORunningAnimations;
    private java.util.ArrayList mTmpRunningAnimations;

    <init>(androidx.core.view.WindowInsetsAnimationCompat$Callback):void {
        // registers=3, insnsUnits=17, instructions=8, tries=0
        // type-ref: java.util.HashMap
        // field-ref: androidx.core.view.WindowInsetsAnimationCompat$Impl30$ProxyCallback->mAnimations:java.util.HashMap
        // field-ref: androidx.core.view.WindowInsetsAnimationCompat$Impl30$ProxyCallback->mCompat:androidx.core.view.WindowInsetsAnimationCompat$Callback
        // invoke: androidx.core.view.WindowInsetsAnimationCompat$Callback.getDispatchMode():int
        // invoke: android.view.WindowInsetsAnimation$Callback.<init>(int):void
        // invoke: java.util.HashMap.<init>():void
    }
    private getWindowInsetsAnimationCompat(android.view.WindowInsetsAnimation):androidx.core.view.WindowInsetsAnimationCompat {
        // registers=4, insnsUnits=20, instructions=10, tries=0
        // type-ref: androidx.core.view.WindowInsetsAnimationCompat
        // field-ref: androidx.core.view.WindowInsetsAnimationCompat$Impl30$ProxyCallback->mAnimations:java.util.HashMap
        // field-ref: androidx.core.view.WindowInsetsAnimationCompat$Impl30$ProxyCallback->mAnimations:java.util.HashMap
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: androidx.core.view.WindowInsetsAnimationCompat.toWindowInsetsAnimationCompat(android.view.WindowInsetsAnimation):androidx.core.view.WindowInsetsAnimationCompat
        // invoke: java.util.HashMap.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public onEnd(android.view.WindowInsetsAnimation):void {
        // registers=4, insnsUnits=15, instructions=7, tries=0
        // field-ref: androidx.core.view.WindowInsetsAnimationCompat$Impl30$ProxyCallback->mCompat:androidx.core.view.WindowInsetsAnimationCompat$Callback
        // field-ref: androidx.core.view.WindowInsetsAnimationCompat$Impl30$ProxyCallback->mAnimations:java.util.HashMap
        // invoke: androidx.core.view.WindowInsetsAnimationCompat$Impl30$ProxyCallback.getWindowInsetsAnimationCompat(android.view.WindowInsetsAnimation):androidx.core.view.WindowInsetsAnimationCompat
        // invoke: androidx.core.view.WindowInsetsAnimationCompat$Callback.onEnd(androidx.core.view.WindowInsetsAnimationCompat):void
        // invoke: java.util.HashMap.remove(java.lang.Object):java.lang.Object
    }
    public onPrepare(android.view.WindowInsetsAnimation):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.core.view.WindowInsetsAnimationCompat$Impl30$ProxyCallback->mCompat:androidx.core.view.WindowInsetsAnimationCompat$Callback
        // invoke: androidx.core.view.WindowInsetsAnimationCompat$Impl30$ProxyCallback.getWindowInsetsAnimationCompat(android.view.WindowInsetsAnimation):androidx.core.view.WindowInsetsAnimationCompat
        // invoke: androidx.core.view.WindowInsetsAnimationCompat$Callback.onPrepare(androidx.core.view.WindowInsetsAnimationCompat):void
    }
    public onProgress(android.view.WindowInsets, java.util.List):android.view.WindowInsets {
        // registers=6, insnsUnits=75, instructions=37, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: android.view.WindowInsetsAnimation
        // field-ref: androidx.core.view.WindowInsetsAnimationCompat$Impl30$ProxyCallback->mTmpRunningAnimations:java.util.ArrayList
        // field-ref: androidx.core.view.WindowInsetsAnimationCompat$Impl30$ProxyCallback->mTmpRunningAnimations:java.util.ArrayList
        // field-ref: androidx.core.view.WindowInsetsAnimationCompat$Impl30$ProxyCallback->mRORunningAnimations:java.util.List
        // field-ref: androidx.core.view.WindowInsetsAnimationCompat$Impl30$ProxyCallback->mTmpRunningAnimations:java.util.ArrayList
        // field-ref: androidx.core.view.WindowInsetsAnimationCompat$Impl30$ProxyCallback->mCompat:androidx.core.view.WindowInsetsAnimationCompat$Callback
        // field-ref: androidx.core.view.WindowInsetsAnimationCompat$Impl30$ProxyCallback->mRORunningAnimations:java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: java.util.Collections.unmodifiableList(java.util.List):java.util.List
        // invoke: java.util.ArrayList.clear():void
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: androidx.core.view.WindowInsetsAnimationCompat$Impl30$ProxyCallback.getWindowInsetsAnimationCompat(android.view.WindowInsetsAnimation):androidx.core.view.WindowInsetsAnimationCompat
        // invoke: android.view.WindowInsetsAnimation.getFraction():float
        // invoke: androidx.core.view.WindowInsetsAnimationCompat.setFraction(float):void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: androidx.core.view.WindowInsetsCompat.toWindowInsetsCompat(android.view.WindowInsets):androidx.core.view.WindowInsetsCompat
        // invoke: androidx.core.view.WindowInsetsAnimationCompat$Callback.onProgress(androidx.core.view.WindowInsetsCompat, java.util.List):androidx.core.view.WindowInsetsCompat
        // invoke: androidx.core.view.WindowInsetsCompat.toWindowInsets():android.view.WindowInsets
    }
    public onStart(android.view.WindowInsetsAnimation, android.view.WindowInsetsAnimation$Bounds):android.view.WindowInsetsAnimation$Bounds {
        // registers=4, insnsUnits=19, instructions=10, tries=0
        // field-ref: androidx.core.view.WindowInsetsAnimationCompat$Impl30$ProxyCallback->mCompat:androidx.core.view.WindowInsetsAnimationCompat$Callback
        // invoke: androidx.core.view.WindowInsetsAnimationCompat$Impl30$ProxyCallback.getWindowInsetsAnimationCompat(android.view.WindowInsetsAnimation):androidx.core.view.WindowInsetsAnimationCompat
        // invoke: androidx.core.view.WindowInsetsAnimationCompat$BoundsCompat.toBoundsCompat(android.view.WindowInsetsAnimation$Bounds):androidx.core.view.WindowInsetsAnimationCompat$BoundsCompat
        // invoke: androidx.core.view.WindowInsetsAnimationCompat$Callback.onStart(androidx.core.view.WindowInsetsAnimationCompat, androidx.core.view.WindowInsetsAnimationCompat$BoundsCompat):androidx.core.view.WindowInsetsAnimationCompat$BoundsCompat
        // invoke: androidx.core.view.WindowInsetsAnimationCompat$BoundsCompat.toBounds():android.view.WindowInsetsAnimation$Bounds
    }
}
