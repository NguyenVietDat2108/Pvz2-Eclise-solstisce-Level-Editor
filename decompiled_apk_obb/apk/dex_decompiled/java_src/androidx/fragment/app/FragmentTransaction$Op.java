package androidx.fragment.app;
// SourceFile: FragmentTransaction.java from classes.dex
final class FragmentTransaction$Op {
    int mCmd;
    androidx.lifecycle.Lifecycle$State mCurrentMaxState;
    int mEnterAnim;
    int mExitAnim;
    androidx.fragment.app.Fragment mFragment;
    boolean mFromExpandedOp;
    androidx.lifecycle.Lifecycle$State mOldMaxState;
    int mPopEnterAnim;
    int mPopExitAnim;

    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    <init>(int, androidx.fragment.app.Fragment):void {
        // registers=3, insnsUnits=19, instructions=10, tries=0
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mCmd:int
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mFromExpandedOp:boolean
        // field-ref: androidx.lifecycle.Lifecycle$State->RESUMED:androidx.lifecycle.Lifecycle$State
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mOldMaxState:androidx.lifecycle.Lifecycle$State
        // field-ref: androidx.lifecycle.Lifecycle$State->RESUMED:androidx.lifecycle.Lifecycle$State
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mCurrentMaxState:androidx.lifecycle.Lifecycle$State
        // invoke: java.lang.Object.<init>():void
    }
    <init>(int, androidx.fragment.app.Fragment, androidx.lifecycle.Lifecycle$State):void {
        // registers=4, insnsUnits=17, instructions=9, tries=0
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mCmd:int
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mFromExpandedOp:boolean
        // field-ref: androidx.fragment.app.Fragment->mMaxState:androidx.lifecycle.Lifecycle$State
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mOldMaxState:androidx.lifecycle.Lifecycle$State
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mCurrentMaxState:androidx.lifecycle.Lifecycle$State
        // invoke: java.lang.Object.<init>():void
    }
    <init>(int, androidx.fragment.app.Fragment, boolean):void {
        // registers=4, insnsUnits=18, instructions=9, tries=0
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mCmd:int
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mFromExpandedOp:boolean
        // field-ref: androidx.lifecycle.Lifecycle$State->RESUMED:androidx.lifecycle.Lifecycle$State
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mOldMaxState:androidx.lifecycle.Lifecycle$State
        // field-ref: androidx.lifecycle.Lifecycle$State->RESUMED:androidx.lifecycle.Lifecycle$State
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mCurrentMaxState:androidx.lifecycle.Lifecycle$State
        // invoke: java.lang.Object.<init>():void
    }
    <init>(androidx.fragment.app.FragmentTransaction$Op):void {
        // registers=3, insnsUnits=40, instructions=20, tries=0
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mCmd:int
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mCmd:int
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mFromExpandedOp:boolean
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mFromExpandedOp:boolean
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mEnterAnim:int
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mEnterAnim:int
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mExitAnim:int
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mExitAnim:int
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mPopEnterAnim:int
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mPopEnterAnim:int
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mPopExitAnim:int
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mPopExitAnim:int
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mOldMaxState:androidx.lifecycle.Lifecycle$State
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mOldMaxState:androidx.lifecycle.Lifecycle$State
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mCurrentMaxState:androidx.lifecycle.Lifecycle$State
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mCurrentMaxState:androidx.lifecycle.Lifecycle$State
        // invoke: java.lang.Object.<init>():void
    }
}
