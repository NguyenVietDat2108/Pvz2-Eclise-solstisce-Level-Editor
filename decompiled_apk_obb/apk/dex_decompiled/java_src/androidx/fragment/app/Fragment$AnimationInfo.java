package androidx.fragment.app;
// SourceFile: Fragment.java from classes.dex
class Fragment$AnimationInfo {
    java.lang.Boolean mAllowEnterTransitionOverlap;
    java.lang.Boolean mAllowReturnTransitionOverlap;
    android.view.View mAnimatingAway;
    int mEnterAnim;
    java.lang.Object mEnterTransition;
    androidx.core.app.SharedElementCallback mEnterTransitionCallback;
    boolean mEnterTransitionPostponed;
    int mExitAnim;
    java.lang.Object mExitTransition;
    androidx.core.app.SharedElementCallback mExitTransitionCallback;
    android.view.View mFocusedView;
    boolean mIsPop;
    int mNextTransition;
    int mPopEnterAnim;
    int mPopExitAnim;
    float mPostOnViewCreatedAlpha;
    java.lang.Object mReenterTransition;
    java.lang.Object mReturnTransition;
    java.lang.Object mSharedElementEnterTransition;
    java.lang.Object mSharedElementReturnTransition;
    java.util.ArrayList mSharedElementSourceNames;
    java.util.ArrayList mSharedElementTargetNames;

    <init>():void {
        // registers=3, insnsUnits=33, instructions=17, tries=0
        // field-ref: androidx.fragment.app.Fragment$AnimationInfo->mEnterTransition:java.lang.Object
        // field-ref: androidx.fragment.app.Fragment->USE_DEFAULT_TRANSITION:java.lang.Object
        // field-ref: androidx.fragment.app.Fragment$AnimationInfo->mReturnTransition:java.lang.Object
        // field-ref: androidx.fragment.app.Fragment$AnimationInfo->mExitTransition:java.lang.Object
        // field-ref: androidx.fragment.app.Fragment->USE_DEFAULT_TRANSITION:java.lang.Object
        // field-ref: androidx.fragment.app.Fragment$AnimationInfo->mReenterTransition:java.lang.Object
        // field-ref: androidx.fragment.app.Fragment$AnimationInfo->mSharedElementEnterTransition:java.lang.Object
        // field-ref: androidx.fragment.app.Fragment->USE_DEFAULT_TRANSITION:java.lang.Object
        // field-ref: androidx.fragment.app.Fragment$AnimationInfo->mSharedElementReturnTransition:java.lang.Object
        // field-ref: androidx.fragment.app.Fragment$AnimationInfo->mEnterTransitionCallback:androidx.core.app.SharedElementCallback
        // field-ref: androidx.fragment.app.Fragment$AnimationInfo->mExitTransitionCallback:androidx.core.app.SharedElementCallback
        // field-ref: androidx.fragment.app.Fragment$AnimationInfo->mPostOnViewCreatedAlpha:float
        // field-ref: androidx.fragment.app.Fragment$AnimationInfo->mFocusedView:android.view.View
        // invoke: java.lang.Object.<init>():void
    }
}
