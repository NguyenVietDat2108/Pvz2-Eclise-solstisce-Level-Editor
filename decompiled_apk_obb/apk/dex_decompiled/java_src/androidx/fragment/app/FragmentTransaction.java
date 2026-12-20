package androidx.fragment.app;
// SourceFile: FragmentTransaction.java from classes.dex
public abstract class FragmentTransaction {
    static final int OP_ADD;
    static final int OP_ATTACH;
    static final int OP_DETACH;
    static final int OP_HIDE;
    static final int OP_NULL;
    static final int OP_REMOVE;
    static final int OP_REPLACE;
    static final int OP_SET_MAX_LIFECYCLE;
    static final int OP_SET_PRIMARY_NAV;
    static final int OP_SHOW;
    static final int OP_UNSET_PRIMARY_NAV;
    public static final int TRANSIT_ENTER_MASK;
    public static final int TRANSIT_EXIT_MASK;
    public static final int TRANSIT_FRAGMENT_CLOSE;
    public static final int TRANSIT_FRAGMENT_FADE;
    public static final int TRANSIT_FRAGMENT_MATCH_ACTIVITY_CLOSE;
    public static final int TRANSIT_FRAGMENT_MATCH_ACTIVITY_OPEN;
    public static final int TRANSIT_FRAGMENT_OPEN;
    public static final int TRANSIT_NONE;
    public static final int TRANSIT_UNSET;
    boolean mAddToBackStack;
    boolean mAllowAddToBackStack;
    int mBreadCrumbShortTitleRes;
    java.lang.CharSequence mBreadCrumbShortTitleText;
    int mBreadCrumbTitleRes;
    java.lang.CharSequence mBreadCrumbTitleText;
    private final java.lang.ClassLoader mClassLoader;
    java.util.ArrayList mCommitRunnables;
    int mEnterAnim;
    int mExitAnim;
    private final androidx.fragment.app.FragmentFactory mFragmentFactory;
    java.lang.String mName;
    java.util.ArrayList mOps;
    int mPopEnterAnim;
    int mPopExitAnim;
    boolean mReorderingAllowed;
    java.util.ArrayList mSharedElementSourceNames;
    java.util.ArrayList mSharedElementTargetNames;
    int mTransition;

    public <init>():void {
        // registers=2, insnsUnits=22, instructions=12, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentTransaction->mOps:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentTransaction->mAllowAddToBackStack:boolean
        // field-ref: androidx.fragment.app.FragmentTransaction->mReorderingAllowed:boolean
        // field-ref: androidx.fragment.app.FragmentTransaction->mFragmentFactory:androidx.fragment.app.FragmentFactory
        // field-ref: androidx.fragment.app.FragmentTransaction->mClassLoader:java.lang.ClassLoader
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayList.<init>():void
    }
    <init>(androidx.fragment.app.FragmentFactory, java.lang.ClassLoader):void {
        // registers=4, insnsUnits=21, instructions=11, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentTransaction->mOps:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentTransaction->mAllowAddToBackStack:boolean
        // field-ref: androidx.fragment.app.FragmentTransaction->mReorderingAllowed:boolean
        // field-ref: androidx.fragment.app.FragmentTransaction->mFragmentFactory:androidx.fragment.app.FragmentFactory
        // field-ref: androidx.fragment.app.FragmentTransaction->mClassLoader:java.lang.ClassLoader
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.ArrayList.<init>():void
    }
    <init>(androidx.fragment.app.FragmentFactory, java.lang.ClassLoader, androidx.fragment.app.FragmentTransaction):void {
        // registers=6, insnsUnits=117, instructions=56, tries=0
        // type-ref: androidx.fragment.app.FragmentTransaction$Op
        // type-ref: androidx.fragment.app.FragmentTransaction$Op
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentTransaction->mOps:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentTransaction->mOps:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentTransaction->mEnterAnim:int
        // field-ref: androidx.fragment.app.FragmentTransaction->mEnterAnim:int
        // field-ref: androidx.fragment.app.FragmentTransaction->mExitAnim:int
        // field-ref: androidx.fragment.app.FragmentTransaction->mExitAnim:int
        // field-ref: androidx.fragment.app.FragmentTransaction->mPopEnterAnim:int
        // field-ref: androidx.fragment.app.FragmentTransaction->mPopEnterAnim:int
        // field-ref: androidx.fragment.app.FragmentTransaction->mPopExitAnim:int
        // field-ref: androidx.fragment.app.FragmentTransaction->mPopExitAnim:int
        // field-ref: androidx.fragment.app.FragmentTransaction->mTransition:int
        // field-ref: androidx.fragment.app.FragmentTransaction->mTransition:int
        // field-ref: androidx.fragment.app.FragmentTransaction->mAddToBackStack:boolean
        // field-ref: androidx.fragment.app.FragmentTransaction->mAddToBackStack:boolean
        // field-ref: androidx.fragment.app.FragmentTransaction->mAllowAddToBackStack:boolean
        // field-ref: androidx.fragment.app.FragmentTransaction->mAllowAddToBackStack:boolean
        // field-ref: androidx.fragment.app.FragmentTransaction->mName:java.lang.String
        // field-ref: androidx.fragment.app.FragmentTransaction->mName:java.lang.String
        // field-ref: androidx.fragment.app.FragmentTransaction->mBreadCrumbShortTitleRes:int
        // field-ref: androidx.fragment.app.FragmentTransaction->mBreadCrumbShortTitleRes:int
        // field-ref: androidx.fragment.app.FragmentTransaction->mBreadCrumbShortTitleText:java.lang.CharSequence
        // field-ref: androidx.fragment.app.FragmentTransaction->mBreadCrumbShortTitleText:java.lang.CharSequence
        // field-ref: androidx.fragment.app.FragmentTransaction->mBreadCrumbTitleRes:int
        // field-ref: androidx.fragment.app.FragmentTransaction->mBreadCrumbTitleRes:int
        // field-ref: androidx.fragment.app.FragmentTransaction->mBreadCrumbTitleText:java.lang.CharSequence
        // field-ref: androidx.fragment.app.FragmentTransaction->mBreadCrumbTitleText:java.lang.CharSequence
        // field-ref: androidx.fragment.app.FragmentTransaction->mSharedElementSourceNames:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentTransaction->mSharedElementSourceNames:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentTransaction->mSharedElementSourceNames:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentTransaction->mSharedElementTargetNames:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentTransaction->mSharedElementTargetNames:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentTransaction->mSharedElementTargetNames:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentTransaction->mReorderingAllowed:boolean
        // field-ref: androidx.fragment.app.FragmentTransaction->mReorderingAllowed:boolean
        // invoke: androidx.fragment.app.FragmentTransaction.<init>(androidx.fragment.app.FragmentFactory, java.lang.ClassLoader):void
        // invoke: java.util.ArrayList.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: androidx.fragment.app.FragmentTransaction$Op.<init>(androidx.fragment.app.FragmentTransaction$Op):void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.addAll(java.util.Collection):boolean
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.addAll(java.util.Collection):boolean
    }
    private createFragment(java.lang.Class, android.os.Bundle):androidx.fragment.app.Fragment {
        // registers=5, insnsUnits=38, instructions=19, tries=0
        // const-string: "The FragmentManager must be attached to itshost to create a Fragment"
        // const-string: "Creating a Fragment requires that this FragmentTransaction was built with FragmentManager.beginTransaction()"
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.fragment.app.FragmentTransaction->mFragmentFactory:androidx.fragment.app.FragmentFactory
        // field-ref: androidx.fragment.app.FragmentTransaction->mClassLoader:java.lang.ClassLoader
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: androidx.fragment.app.FragmentFactory.instantiate(java.lang.ClassLoader, java.lang.String):androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.Fragment.setArguments(android.os.Bundle):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public add(int, androidx.fragment.app.Fragment):androidx.fragment.app.FragmentTransaction {
        // registers=5, insnsUnits=6, instructions=4, tries=0
        // invoke: androidx.fragment.app.FragmentTransaction.doAddOp(int, androidx.fragment.app.Fragment, java.lang.String, int):void
    }
    public add(int, androidx.fragment.app.Fragment, java.lang.String):androidx.fragment.app.FragmentTransaction {
        // registers=5, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.fragment.app.FragmentTransaction.doAddOp(int, androidx.fragment.app.Fragment, java.lang.String, int):void
    }
    public final add(int, java.lang.Class, android.os.Bundle):androidx.fragment.app.FragmentTransaction {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // invoke: androidx.fragment.app.FragmentTransaction.createFragment(java.lang.Class, android.os.Bundle):androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.FragmentTransaction.add(int, androidx.fragment.app.Fragment):androidx.fragment.app.FragmentTransaction
    }
    public final add(int, java.lang.Class, android.os.Bundle, java.lang.String):androidx.fragment.app.FragmentTransaction {
        // registers=5, insnsUnits=9, instructions=5, tries=0
        // invoke: androidx.fragment.app.FragmentTransaction.createFragment(java.lang.Class, android.os.Bundle):androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.FragmentTransaction.add(int, androidx.fragment.app.Fragment, java.lang.String):androidx.fragment.app.FragmentTransaction
    }
    add(android.view.ViewGroup, androidx.fragment.app.Fragment, java.lang.String):androidx.fragment.app.FragmentTransaction {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.fragment.app.Fragment->mContainer:android.view.ViewGroup
        // invoke: android.view.ViewGroup.getId():int
        // invoke: androidx.fragment.app.FragmentTransaction.add(int, androidx.fragment.app.Fragment, java.lang.String):androidx.fragment.app.FragmentTransaction
    }
    public add(androidx.fragment.app.Fragment, java.lang.String):androidx.fragment.app.FragmentTransaction {
        // registers=5, insnsUnits=6, instructions=4, tries=0
        // invoke: androidx.fragment.app.FragmentTransaction.doAddOp(int, androidx.fragment.app.Fragment, java.lang.String, int):void
    }
    public final add(java.lang.Class, android.os.Bundle, java.lang.String):androidx.fragment.app.FragmentTransaction {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // invoke: androidx.fragment.app.FragmentTransaction.createFragment(java.lang.Class, android.os.Bundle):androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.FragmentTransaction.add(androidx.fragment.app.Fragment, java.lang.String):androidx.fragment.app.FragmentTransaction
    }
    addOp(androidx.fragment.app.FragmentTransaction$Op):void {
        // registers=3, insnsUnits=22, instructions=11, tries=0
        // field-ref: androidx.fragment.app.FragmentTransaction->mOps:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentTransaction->mEnterAnim:int
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mEnterAnim:int
        // field-ref: androidx.fragment.app.FragmentTransaction->mExitAnim:int
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mExitAnim:int
        // field-ref: androidx.fragment.app.FragmentTransaction->mPopEnterAnim:int
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mPopEnterAnim:int
        // field-ref: androidx.fragment.app.FragmentTransaction->mPopExitAnim:int
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mPopExitAnim:int
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public addSharedElement(android.view.View, java.lang.String):androidx.fragment.app.FragmentTransaction {
        // registers=6, insnsUnits=121, instructions=56, tries=0
        // const-string: "' has already been added to the transaction."
        // const-string: "A shared element with the source name '"
        // const-string: "A shared element with the target name '"
        // const-string: "Unique transitionNames are required for all sharedElements"
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: androidx.fragment.app.FragmentTransaction->mSharedElementSourceNames:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentTransaction->mSharedElementSourceNames:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentTransaction->mSharedElementTargetNames:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentTransaction->mSharedElementTargetNames:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentTransaction->mSharedElementSourceNames:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentTransaction->mSharedElementSourceNames:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentTransaction->mSharedElementTargetNames:java.util.ArrayList
        // invoke: androidx.fragment.app.FragmentTransition.supportsTransition():boolean
        // invoke: androidx.core.view.ViewCompat.getTransitionName(android.view.View):java.lang.String
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.contains(java.lang.Object):boolean
        // invoke: java.util.ArrayList.contains(java.lang.Object):boolean
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public addToBackStack(java.lang.String):androidx.fragment.app.FragmentTransaction {
        // registers=3, insnsUnits=18, instructions=10, tries=0
        // const-string: "This FragmentTransaction is not allowed to be added to the back stack."
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.fragment.app.FragmentTransaction->mAllowAddToBackStack:boolean
        // field-ref: androidx.fragment.app.FragmentTransaction->mAddToBackStack:boolean
        // field-ref: androidx.fragment.app.FragmentTransaction->mName:java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public attach(androidx.fragment.app.Fragment):androidx.fragment.app.FragmentTransaction {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // type-ref: androidx.fragment.app.FragmentTransaction$Op
        // invoke: androidx.fragment.app.FragmentTransaction$Op.<init>(int, androidx.fragment.app.Fragment):void
        // invoke: androidx.fragment.app.FragmentTransaction.addOp(androidx.fragment.app.FragmentTransaction$Op):void
    }
    public abstract commit():int {
    }
    public abstract commitAllowingStateLoss():int {
    }
    public abstract commitNow():void {
    }
    public abstract commitNowAllowingStateLoss():void {
    }
    public detach(androidx.fragment.app.Fragment):androidx.fragment.app.FragmentTransaction {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // type-ref: androidx.fragment.app.FragmentTransaction$Op
        // invoke: androidx.fragment.app.FragmentTransaction$Op.<init>(int, androidx.fragment.app.Fragment):void
        // invoke: androidx.fragment.app.FragmentTransaction.addOp(androidx.fragment.app.FragmentTransaction$Op):void
    }
    public disallowAddToBackStack():androidx.fragment.app.FragmentTransaction {
        // registers=3, insnsUnits=16, instructions=9, tries=0
        // const-string: "This transaction is already being added to the back stack"
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.fragment.app.FragmentTransaction->mAddToBackStack:boolean
        // field-ref: androidx.fragment.app.FragmentTransaction->mAllowAddToBackStack:boolean
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    doAddOp(int, androidx.fragment.app.Fragment, java.lang.String, int):void {
        // registers=8, insnsUnits=232, instructions=105, tries=0
        // const-string: " now "
        // const-string: ": was "
        // const-string: "Can't change tag of fragment "
        // const-string: "Can't change container ID of fragment "
        // const-string: "Can't add fragment "
        // const-string: " with tag "
        // const-string: " to container view with no id"
        // const-string: "Fragment "
        // const-string: " must be a public static class to be  properly recreated from instance state."
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: androidx.fragment.app.FragmentTransaction$Op
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.Fragment->mPreviousWho:java.lang.String
        // field-ref: androidx.fragment.app.Fragment->mPreviousWho:java.lang.String
        // field-ref: androidx.fragment.app.Fragment->mTag:java.lang.String
        // field-ref: androidx.fragment.app.Fragment->mTag:java.lang.String
        // field-ref: androidx.fragment.app.Fragment->mTag:java.lang.String
        // field-ref: androidx.fragment.app.Fragment->mTag:java.lang.String
        // field-ref: androidx.fragment.app.Fragment->mFragmentId:int
        // field-ref: androidx.fragment.app.Fragment->mFragmentId:int
        // field-ref: androidx.fragment.app.Fragment->mFragmentId:int
        // field-ref: androidx.fragment.app.Fragment->mFragmentId:int
        // field-ref: androidx.fragment.app.Fragment->mContainerId:int
        // invoke: androidx.fragment.app.strictmode.FragmentStrictMode.onFragmentReuse(androidx.fragment.app.Fragment, java.lang.String):void
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getModifiers():int
        // invoke: java.lang.Class.isAnonymousClass():boolean
        // invoke: java.lang.reflect.Modifier.isPublic(int):boolean
        // invoke: java.lang.Class.isMemberClass():boolean
        // invoke: java.lang.reflect.Modifier.isStatic(int):boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: androidx.fragment.app.FragmentTransaction$Op.<init>(int, androidx.fragment.app.Fragment):void
        // invoke: androidx.fragment.app.FragmentTransaction.addOp(androidx.fragment.app.FragmentTransaction$Op):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.Class.getCanonicalName():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public hide(androidx.fragment.app.Fragment):androidx.fragment.app.FragmentTransaction {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // type-ref: androidx.fragment.app.FragmentTransaction$Op
        // invoke: androidx.fragment.app.FragmentTransaction$Op.<init>(int, androidx.fragment.app.Fragment):void
        // invoke: androidx.fragment.app.FragmentTransaction.addOp(androidx.fragment.app.FragmentTransaction$Op):void
    }
    public isAddToBackStackAllowed():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.fragment.app.FragmentTransaction->mAllowAddToBackStack:boolean
    }
    public isEmpty():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.fragment.app.FragmentTransaction->mOps:java.util.ArrayList
        // invoke: java.util.ArrayList.isEmpty():boolean
    }
    public remove(androidx.fragment.app.Fragment):androidx.fragment.app.FragmentTransaction {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // type-ref: androidx.fragment.app.FragmentTransaction$Op
        // invoke: androidx.fragment.app.FragmentTransaction$Op.<init>(int, androidx.fragment.app.Fragment):void
        // invoke: androidx.fragment.app.FragmentTransaction.addOp(androidx.fragment.app.FragmentTransaction$Op):void
    }
    public replace(int, androidx.fragment.app.Fragment):androidx.fragment.app.FragmentTransaction {
        // registers=4, insnsUnits=6, instructions=4, tries=0
        // invoke: androidx.fragment.app.FragmentTransaction.replace(int, androidx.fragment.app.Fragment, java.lang.String):androidx.fragment.app.FragmentTransaction
    }
    public replace(int, androidx.fragment.app.Fragment, java.lang.String):androidx.fragment.app.FragmentTransaction {
        // registers=5, insnsUnits=15, instructions=8, tries=0
        // const-string: "Must use non-zero containerViewId"
        // type-ref: java.lang.IllegalArgumentException
        // invoke: androidx.fragment.app.FragmentTransaction.doAddOp(int, androidx.fragment.app.Fragment, java.lang.String, int):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public final replace(int, java.lang.Class, android.os.Bundle):androidx.fragment.app.FragmentTransaction {
        // registers=5, insnsUnits=6, instructions=4, tries=0
        // invoke: androidx.fragment.app.FragmentTransaction.replace(int, java.lang.Class, android.os.Bundle, java.lang.String):androidx.fragment.app.FragmentTransaction
    }
    public final replace(int, java.lang.Class, android.os.Bundle, java.lang.String):androidx.fragment.app.FragmentTransaction {
        // registers=5, insnsUnits=9, instructions=5, tries=0
        // invoke: androidx.fragment.app.FragmentTransaction.createFragment(java.lang.Class, android.os.Bundle):androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.FragmentTransaction.replace(int, androidx.fragment.app.Fragment, java.lang.String):androidx.fragment.app.FragmentTransaction
    }
    public runOnCommit(java.lang.Runnable):androidx.fragment.app.FragmentTransaction {
        // registers=3, insnsUnits=20, instructions=9, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentTransaction->mCommitRunnables:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentTransaction->mCommitRunnables:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentTransaction->mCommitRunnables:java.util.ArrayList
        // invoke: androidx.fragment.app.FragmentTransaction.disallowAddToBackStack():androidx.fragment.app.FragmentTransaction
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public setAllowOptimization(boolean):androidx.fragment.app.FragmentTransaction {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.fragment.app.FragmentTransaction.setReorderingAllowed(boolean):androidx.fragment.app.FragmentTransaction
    }
    public setBreadCrumbShortTitle(int):androidx.fragment.app.FragmentTransaction {
        // registers=2, insnsUnits=6, instructions=4, tries=0
        // field-ref: androidx.fragment.app.FragmentTransaction->mBreadCrumbShortTitleRes:int
        // field-ref: androidx.fragment.app.FragmentTransaction->mBreadCrumbShortTitleText:java.lang.CharSequence
    }
    public setBreadCrumbShortTitle(java.lang.CharSequence):androidx.fragment.app.FragmentTransaction {
        // registers=3, insnsUnits=6, instructions=4, tries=0
        // field-ref: androidx.fragment.app.FragmentTransaction->mBreadCrumbShortTitleRes:int
        // field-ref: androidx.fragment.app.FragmentTransaction->mBreadCrumbShortTitleText:java.lang.CharSequence
    }
    public setBreadCrumbTitle(int):androidx.fragment.app.FragmentTransaction {
        // registers=2, insnsUnits=6, instructions=4, tries=0
        // field-ref: androidx.fragment.app.FragmentTransaction->mBreadCrumbTitleRes:int
        // field-ref: androidx.fragment.app.FragmentTransaction->mBreadCrumbTitleText:java.lang.CharSequence
    }
    public setBreadCrumbTitle(java.lang.CharSequence):androidx.fragment.app.FragmentTransaction {
        // registers=3, insnsUnits=6, instructions=4, tries=0
        // field-ref: androidx.fragment.app.FragmentTransaction->mBreadCrumbTitleRes:int
        // field-ref: androidx.fragment.app.FragmentTransaction->mBreadCrumbTitleText:java.lang.CharSequence
    }
    public setCustomAnimations(int, int):androidx.fragment.app.FragmentTransaction {
        // registers=4, insnsUnits=6, instructions=4, tries=0
        // invoke: androidx.fragment.app.FragmentTransaction.setCustomAnimations(int, int, int, int):androidx.fragment.app.FragmentTransaction
    }
    public setCustomAnimations(int, int, int, int):androidx.fragment.app.FragmentTransaction {
        // registers=5, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.fragment.app.FragmentTransaction->mEnterAnim:int
        // field-ref: androidx.fragment.app.FragmentTransaction->mExitAnim:int
        // field-ref: androidx.fragment.app.FragmentTransaction->mPopEnterAnim:int
        // field-ref: androidx.fragment.app.FragmentTransaction->mPopExitAnim:int
    }
    public setMaxLifecycle(androidx.fragment.app.Fragment, androidx.lifecycle.Lifecycle$State):androidx.fragment.app.FragmentTransaction {
        // registers=5, insnsUnits=11, instructions=5, tries=0
        // type-ref: androidx.fragment.app.FragmentTransaction$Op
        // invoke: androidx.fragment.app.FragmentTransaction$Op.<init>(int, androidx.fragment.app.Fragment, androidx.lifecycle.Lifecycle$State):void
        // invoke: androidx.fragment.app.FragmentTransaction.addOp(androidx.fragment.app.FragmentTransaction$Op):void
    }
    public setPrimaryNavigationFragment(androidx.fragment.app.Fragment):androidx.fragment.app.FragmentTransaction {
        // registers=4, insnsUnits=11, instructions=5, tries=0
        // type-ref: androidx.fragment.app.FragmentTransaction$Op
        // invoke: androidx.fragment.app.FragmentTransaction$Op.<init>(int, androidx.fragment.app.Fragment):void
        // invoke: androidx.fragment.app.FragmentTransaction.addOp(androidx.fragment.app.FragmentTransaction$Op):void
    }
    public setReorderingAllowed(boolean):androidx.fragment.app.FragmentTransaction {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.fragment.app.FragmentTransaction->mReorderingAllowed:boolean
    }
    public setTransition(int):androidx.fragment.app.FragmentTransaction {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.fragment.app.FragmentTransaction->mTransition:int
    }
    public setTransitionStyle(int):androidx.fragment.app.FragmentTransaction {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public show(androidx.fragment.app.Fragment):androidx.fragment.app.FragmentTransaction {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // type-ref: androidx.fragment.app.FragmentTransaction$Op
        // invoke: androidx.fragment.app.FragmentTransaction$Op.<init>(int, androidx.fragment.app.Fragment):void
        // invoke: androidx.fragment.app.FragmentTransaction.addOp(androidx.fragment.app.FragmentTransaction$Op):void
    }
}
