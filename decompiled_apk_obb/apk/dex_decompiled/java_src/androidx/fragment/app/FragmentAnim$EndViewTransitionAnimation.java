package androidx.fragment.app;
// SourceFile: FragmentAnim.java from classes.dex
class FragmentAnim$EndViewTransitionAnimation extends android.view.animation.AnimationSet implements java.lang.Runnable {
    private boolean mAnimating;
    private final android.view.View mChild;
    private boolean mEnded;
    private final android.view.ViewGroup mParent;
    private boolean mTransitionEnded;

    <init>(android.view.animation.Animation, android.view.ViewGroup, android.view.View):void {
        // registers=5, insnsUnits=18, instructions=9, tries=0
        // field-ref: androidx.fragment.app.FragmentAnim$EndViewTransitionAnimation->mAnimating:boolean
        // field-ref: androidx.fragment.app.FragmentAnim$EndViewTransitionAnimation->mParent:android.view.ViewGroup
        // field-ref: androidx.fragment.app.FragmentAnim$EndViewTransitionAnimation->mChild:android.view.View
        // invoke: android.view.animation.AnimationSet.<init>(boolean):void
        // invoke: androidx.fragment.app.FragmentAnim$EndViewTransitionAnimation.addAnimation(android.view.animation.Animation):void
        // invoke: android.view.ViewGroup.post(java.lang.Runnable):boolean
    }
    public getTransformation(long, android.view.animation.Transformation):boolean {
        // registers=6, insnsUnits=25, instructions=14, tries=0
        // field-ref: androidx.fragment.app.FragmentAnim$EndViewTransitionAnimation->mAnimating:boolean
        // field-ref: androidx.fragment.app.FragmentAnim$EndViewTransitionAnimation->mEnded:boolean
        // field-ref: androidx.fragment.app.FragmentAnim$EndViewTransitionAnimation->mTransitionEnded:boolean
        // field-ref: androidx.fragment.app.FragmentAnim$EndViewTransitionAnimation->mEnded:boolean
        // field-ref: androidx.fragment.app.FragmentAnim$EndViewTransitionAnimation->mParent:android.view.ViewGroup
        // invoke: android.view.animation.AnimationSet.getTransformation(long, android.view.animation.Transformation):boolean
        // invoke: androidx.core.view.OneShotPreDrawListener.add(android.view.View, java.lang.Runnable):androidx.core.view.OneShotPreDrawListener
    }
    public getTransformation(long, android.view.animation.Transformation, float):boolean {
        // registers=7, insnsUnits=25, instructions=14, tries=0
        // field-ref: androidx.fragment.app.FragmentAnim$EndViewTransitionAnimation->mAnimating:boolean
        // field-ref: androidx.fragment.app.FragmentAnim$EndViewTransitionAnimation->mEnded:boolean
        // field-ref: androidx.fragment.app.FragmentAnim$EndViewTransitionAnimation->mTransitionEnded:boolean
        // field-ref: androidx.fragment.app.FragmentAnim$EndViewTransitionAnimation->mEnded:boolean
        // field-ref: androidx.fragment.app.FragmentAnim$EndViewTransitionAnimation->mParent:android.view.ViewGroup
        // invoke: android.view.animation.AnimationSet.getTransformation(long, android.view.animation.Transformation, float):boolean
        // invoke: androidx.core.view.OneShotPreDrawListener.add(android.view.View, java.lang.Runnable):androidx.core.view.OneShotPreDrawListener
    }
    public run():void {
        // registers=3, insnsUnits=28, instructions=15, tries=0
        // field-ref: androidx.fragment.app.FragmentAnim$EndViewTransitionAnimation->mEnded:boolean
        // field-ref: androidx.fragment.app.FragmentAnim$EndViewTransitionAnimation->mAnimating:boolean
        // field-ref: androidx.fragment.app.FragmentAnim$EndViewTransitionAnimation->mAnimating:boolean
        // field-ref: androidx.fragment.app.FragmentAnim$EndViewTransitionAnimation->mParent:android.view.ViewGroup
        // field-ref: androidx.fragment.app.FragmentAnim$EndViewTransitionAnimation->mParent:android.view.ViewGroup
        // field-ref: androidx.fragment.app.FragmentAnim$EndViewTransitionAnimation->mChild:android.view.View
        // field-ref: androidx.fragment.app.FragmentAnim$EndViewTransitionAnimation->mTransitionEnded:boolean
        // invoke: android.view.ViewGroup.post(java.lang.Runnable):boolean
        // invoke: android.view.ViewGroup.endViewTransition(android.view.View):void
    }
}
