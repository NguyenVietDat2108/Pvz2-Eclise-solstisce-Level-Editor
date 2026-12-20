package androidx.appcompat.view;
// SourceFile: ViewPropertyAnimatorCompatSet.java from classes.dex
class ViewPropertyAnimatorCompatSet$1 extends androidx.core.view.ViewPropertyAnimatorListenerAdapter {
    private int mProxyEndCount;
    private boolean mProxyStarted;
    final androidx.appcompat.view.ViewPropertyAnimatorCompatSet this$0;

    <init>(androidx.appcompat.view.ViewPropertyAnimatorCompatSet):void {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.appcompat.view.ViewPropertyAnimatorCompatSet$1->this$0:androidx.appcompat.view.ViewPropertyAnimatorCompatSet
        // field-ref: androidx.appcompat.view.ViewPropertyAnimatorCompatSet$1->mProxyStarted:boolean
        // field-ref: androidx.appcompat.view.ViewPropertyAnimatorCompatSet$1->mProxyEndCount:int
        // invoke: androidx.core.view.ViewPropertyAnimatorListenerAdapter.<init>():void
    }
    public onAnimationEnd(android.view.View):void {
        // registers=3, insnsUnits=34, instructions=17, tries=0
        // field-ref: androidx.appcompat.view.ViewPropertyAnimatorCompatSet$1->mProxyEndCount:int
        // field-ref: androidx.appcompat.view.ViewPropertyAnimatorCompatSet$1->mProxyEndCount:int
        // field-ref: androidx.appcompat.view.ViewPropertyAnimatorCompatSet$1->this$0:androidx.appcompat.view.ViewPropertyAnimatorCompatSet
        // field-ref: androidx.appcompat.view.ViewPropertyAnimatorCompatSet->mAnimators:java.util.ArrayList
        // field-ref: androidx.appcompat.view.ViewPropertyAnimatorCompatSet$1->this$0:androidx.appcompat.view.ViewPropertyAnimatorCompatSet
        // field-ref: androidx.appcompat.view.ViewPropertyAnimatorCompatSet->mListener:androidx.core.view.ViewPropertyAnimatorListener
        // field-ref: androidx.appcompat.view.ViewPropertyAnimatorCompatSet$1->this$0:androidx.appcompat.view.ViewPropertyAnimatorCompatSet
        // field-ref: androidx.appcompat.view.ViewPropertyAnimatorCompatSet->mListener:androidx.core.view.ViewPropertyAnimatorListener
        // invoke: java.util.ArrayList.size():int
        // invoke: androidx.core.view.ViewPropertyAnimatorListener.onAnimationEnd(android.view.View):void
        // invoke: androidx.appcompat.view.ViewPropertyAnimatorCompatSet$1.onEnd():void
    }
    public onAnimationStart(android.view.View):void {
        // registers=3, insnsUnits=23, instructions=13, tries=0
        // field-ref: androidx.appcompat.view.ViewPropertyAnimatorCompatSet$1->mProxyStarted:boolean
        // field-ref: androidx.appcompat.view.ViewPropertyAnimatorCompatSet$1->mProxyStarted:boolean
        // field-ref: androidx.appcompat.view.ViewPropertyAnimatorCompatSet$1->this$0:androidx.appcompat.view.ViewPropertyAnimatorCompatSet
        // field-ref: androidx.appcompat.view.ViewPropertyAnimatorCompatSet->mListener:androidx.core.view.ViewPropertyAnimatorListener
        // field-ref: androidx.appcompat.view.ViewPropertyAnimatorCompatSet$1->this$0:androidx.appcompat.view.ViewPropertyAnimatorCompatSet
        // field-ref: androidx.appcompat.view.ViewPropertyAnimatorCompatSet->mListener:androidx.core.view.ViewPropertyAnimatorListener
        // invoke: androidx.core.view.ViewPropertyAnimatorListener.onAnimationStart(android.view.View):void
    }
    onEnd():void {
        // registers=2, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.appcompat.view.ViewPropertyAnimatorCompatSet$1->mProxyEndCount:int
        // field-ref: androidx.appcompat.view.ViewPropertyAnimatorCompatSet$1->mProxyStarted:boolean
        // field-ref: androidx.appcompat.view.ViewPropertyAnimatorCompatSet$1->this$0:androidx.appcompat.view.ViewPropertyAnimatorCompatSet
        // invoke: androidx.appcompat.view.ViewPropertyAnimatorCompatSet.onAnimationsEnded():void
    }
}
