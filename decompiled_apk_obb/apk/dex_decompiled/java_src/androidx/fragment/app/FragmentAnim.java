package androidx.fragment.app;
// SourceFile: FragmentAnim.java from classes.dex
class FragmentAnim {
    private <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    private static getNextAnim(androidx.fragment.app.Fragment, boolean, boolean):int {
        // registers=3, insnsUnits=26, instructions=15, tries=0
        // invoke: androidx.fragment.app.Fragment.getPopEnterAnim():int
        // invoke: androidx.fragment.app.Fragment.getPopExitAnim():int
        // invoke: androidx.fragment.app.Fragment.getEnterAnim():int
        // invoke: androidx.fragment.app.Fragment.getExitAnim():int
    }
    static loadAnimation(android.content.Context, androidx.fragment.app.Fragment, boolean, boolean):androidx.fragment.app.FragmentAnim$AnimationOrAnimator {
        // registers=9, insnsUnits=146, instructions=78, tries=2
        // const-string: "anim"
        // type-ref: androidx.fragment.app.FragmentAnim$AnimationOrAnimator
        // type-ref: androidx.fragment.app.FragmentAnim$AnimationOrAnimator
        // type-ref: androidx.fragment.app.FragmentAnim$AnimationOrAnimator
        // type-ref: androidx.fragment.app.FragmentAnim$AnimationOrAnimator
        // type-ref: androidx.fragment.app.FragmentAnim$AnimationOrAnimator
        // field-ref: androidx.fragment.app.Fragment->mContainer:android.view.ViewGroup
        // field-ref: androidx.fragment.app.Fragment->mContainer:android.view.ViewGroup
        // field-ref: androidx.fragment.R$id->visible_removing_fragment_view_tag:int
        // field-ref: androidx.fragment.app.Fragment->mContainer:android.view.ViewGroup
        // field-ref: androidx.fragment.R$id->visible_removing_fragment_view_tag:int
        // field-ref: androidx.fragment.app.Fragment->mContainer:android.view.ViewGroup
        // field-ref: androidx.fragment.app.Fragment->mContainer:android.view.ViewGroup
        // invoke: androidx.fragment.app.Fragment.getNextTransition():int
        // invoke: androidx.fragment.app.FragmentAnim.getNextAnim(androidx.fragment.app.Fragment, boolean, boolean):int
        // invoke: androidx.fragment.app.Fragment.setAnimations(int, int, int, int):void
        // invoke: android.view.ViewGroup.getTag(int):java.lang.Object
        // invoke: android.view.ViewGroup.setTag(int, java.lang.Object):void
        // invoke: android.view.ViewGroup.getLayoutTransition():android.animation.LayoutTransition
        // invoke: androidx.fragment.app.Fragment.onCreateAnimation(int, boolean, int):android.view.animation.Animation
        // invoke: androidx.fragment.app.FragmentAnim$AnimationOrAnimator.<init>(android.view.animation.Animation):void
        // invoke: androidx.fragment.app.Fragment.onCreateAnimator(int, boolean, int):android.animation.Animator
        // invoke: androidx.fragment.app.FragmentAnim$AnimationOrAnimator.<init>(android.animation.Animator):void
        // invoke: androidx.fragment.app.FragmentAnim.transitToAnimResourceId(android.content.Context, int, boolean):int
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getResourceTypeName(int):java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: android.view.animation.AnimationUtils.loadAnimation(android.content.Context, int):android.view.animation.Animation
        // invoke: androidx.fragment.app.FragmentAnim$AnimationOrAnimator.<init>(android.view.animation.Animation):void
        // invoke: android.animation.AnimatorInflater.loadAnimator(android.content.Context, int):android.animation.Animator
        // invoke: androidx.fragment.app.FragmentAnim$AnimationOrAnimator.<init>(android.animation.Animator):void
        // invoke: android.view.animation.AnimationUtils.loadAnimation(android.content.Context, int):android.view.animation.Animation
        // invoke: androidx.fragment.app.FragmentAnim$AnimationOrAnimator.<init>(android.view.animation.Animation):void
    }
    private static toActivityTransitResId(android.content.Context, int):int {
        // registers=4, insnsUnits=22, instructions=12, tries=0
        // type-ref: int[]
        // invoke: android.content.Context.obtainStyledAttributes(int, int[]):android.content.res.TypedArray
        // invoke: android.content.res.TypedArray.getResourceId(int, int):int
        // invoke: android.content.res.TypedArray.recycle():void
    }
    private static transitToAnimResourceId(android.content.Context, int, boolean):int {
        // registers=4, insnsUnits=82, instructions=45, tries=0
        // field-ref: androidx.fragment.R$animator->fragment_fade_enter:int
        // field-ref: androidx.fragment.R$animator->fragment_fade_exit:int
        // field-ref: androidx.fragment.R$animator->fragment_close_enter:int
        // field-ref: androidx.fragment.R$animator->fragment_close_exit:int
        // field-ref: androidx.fragment.R$animator->fragment_open_enter:int
        // field-ref: androidx.fragment.R$animator->fragment_open_exit:int
        // invoke: androidx.fragment.app.FragmentAnim.toActivityTransitResId(android.content.Context, int):int
        // invoke: androidx.fragment.app.FragmentAnim.toActivityTransitResId(android.content.Context, int):int
        // invoke: androidx.fragment.app.FragmentAnim.toActivityTransitResId(android.content.Context, int):int
        // invoke: androidx.fragment.app.FragmentAnim.toActivityTransitResId(android.content.Context, int):int
    }
}
