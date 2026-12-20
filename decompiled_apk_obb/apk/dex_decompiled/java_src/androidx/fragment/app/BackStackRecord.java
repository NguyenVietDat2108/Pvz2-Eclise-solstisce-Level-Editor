package androidx.fragment.app;
// SourceFile: BackStackRecord.java from classes.dex
final class BackStackRecord extends androidx.fragment.app.FragmentTransaction implements androidx.fragment.app.FragmentManager$BackStackEntry, androidx.fragment.app.FragmentManager$OpGenerator {
    private static final java.lang.String TAG;
    boolean mBeingSaved;
    boolean mCommitted;
    int mIndex;
    final androidx.fragment.app.FragmentManager mManager;

    <init>(androidx.fragment.app.BackStackRecord):void {
        // registers=4, insnsUnits=56, instructions=30, tries=0
        // field-ref: androidx.fragment.app.BackStackRecord->mManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.BackStackRecord->mManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.BackStackRecord->mManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.BackStackRecord->mIndex:int
        // field-ref: androidx.fragment.app.BackStackRecord->mBeingSaved:boolean
        // field-ref: androidx.fragment.app.BackStackRecord->mManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.BackStackRecord->mManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.BackStackRecord->mCommitted:boolean
        // field-ref: androidx.fragment.app.BackStackRecord->mCommitted:boolean
        // field-ref: androidx.fragment.app.BackStackRecord->mIndex:int
        // field-ref: androidx.fragment.app.BackStackRecord->mIndex:int
        // field-ref: androidx.fragment.app.BackStackRecord->mBeingSaved:boolean
        // field-ref: androidx.fragment.app.BackStackRecord->mBeingSaved:boolean
        // invoke: androidx.fragment.app.FragmentManager.getFragmentFactory():androidx.fragment.app.FragmentFactory
        // invoke: androidx.fragment.app.FragmentManager.getHost():androidx.fragment.app.FragmentHostCallback
        // invoke: androidx.fragment.app.FragmentManager.getHost():androidx.fragment.app.FragmentHostCallback
        // invoke: androidx.fragment.app.FragmentHostCallback.getContext():android.content.Context
        // invoke: android.content.Context.getClassLoader():java.lang.ClassLoader
        // invoke: androidx.fragment.app.FragmentTransaction.<init>(androidx.fragment.app.FragmentFactory, java.lang.ClassLoader, androidx.fragment.app.FragmentTransaction):void
    }
    <init>(androidx.fragment.app.FragmentManager):void {
        // registers=4, insnsUnits=36, instructions=20, tries=0
        // field-ref: androidx.fragment.app.BackStackRecord->mIndex:int
        // field-ref: androidx.fragment.app.BackStackRecord->mBeingSaved:boolean
        // field-ref: androidx.fragment.app.BackStackRecord->mManager:androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.FragmentManager.getFragmentFactory():androidx.fragment.app.FragmentFactory
        // invoke: androidx.fragment.app.FragmentManager.getHost():androidx.fragment.app.FragmentHostCallback
        // invoke: androidx.fragment.app.FragmentManager.getHost():androidx.fragment.app.FragmentHostCallback
        // invoke: androidx.fragment.app.FragmentHostCallback.getContext():android.content.Context
        // invoke: android.content.Context.getClassLoader():java.lang.ClassLoader
        // invoke: androidx.fragment.app.FragmentTransaction.<init>(androidx.fragment.app.FragmentFactory, java.lang.ClassLoader):void
    }
    bumpBackStackNesting(int):void {
        // registers=9, insnsUnits=114, instructions=54, tries=0
        // const-string: "FragmentManager"
        // const-string: "Bump nesting in "
        // const-string: " by "
        // const-string: "Bump nesting of "
        // const-string: " to "
        // type-ref: java.lang.StringBuilder
        // type-ref: androidx.fragment.app.FragmentTransaction$Op
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.BackStackRecord->mAddToBackStack:boolean
        // field-ref: androidx.fragment.app.BackStackRecord->mOps:java.util.ArrayList
        // field-ref: androidx.fragment.app.BackStackRecord->mOps:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mBackStackNesting:int
        // field-ref: androidx.fragment.app.Fragment->mBackStackNesting:int
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mBackStackNesting:int
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
    }
    collapseOps():void {
        // registers=6, insnsUnits=87, instructions=46, tries=0
        // type-ref: androidx.fragment.app.FragmentTransaction$Op
        // type-ref: androidx.fragment.app.FragmentTransaction$Op
        // field-ref: androidx.fragment.app.BackStackRecord->mOps:java.util.ArrayList
        // field-ref: androidx.fragment.app.BackStackRecord->mOps:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mFromExpandedOp:boolean
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mCmd:int
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mFromExpandedOp:boolean
        // field-ref: androidx.fragment.app.BackStackRecord->mOps:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mContainerId:int
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mCmd:int
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mFromExpandedOp:boolean
        // field-ref: androidx.fragment.app.BackStackRecord->mOps:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mFromExpandedOp:boolean
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mContainerId:int
        // field-ref: androidx.fragment.app.BackStackRecord->mOps:java.util.ArrayList
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.util.ArrayList.remove(int):java.lang.Object
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.util.ArrayList.remove(int):java.lang.Object
    }
    public commit():int {
        // registers=2, insnsUnits=6, instructions=4, tries=0
        // invoke: androidx.fragment.app.BackStackRecord.commitInternal(boolean):int
    }
    public commitAllowingStateLoss():int {
        // registers=2, insnsUnits=6, instructions=4, tries=0
        // invoke: androidx.fragment.app.BackStackRecord.commitInternal(boolean):int
    }
    commitInternal(boolean):int {
        // registers=4, insnsUnits=86, instructions=41, tries=0
        // const-string: "Commit: "
        // const-string: "FragmentManager"
        // const-string: "  "
        // const-string: "commit already called"
        // type-ref: java.lang.StringBuilder
        // type-ref: androidx.fragment.app.LogWriter
        // type-ref: java.io.PrintWriter
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.fragment.app.BackStackRecord->mCommitted:boolean
        // field-ref: androidx.fragment.app.BackStackRecord->mCommitted:boolean
        // field-ref: androidx.fragment.app.BackStackRecord->mAddToBackStack:boolean
        // field-ref: androidx.fragment.app.BackStackRecord->mManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.BackStackRecord->mIndex:int
        // field-ref: androidx.fragment.app.BackStackRecord->mIndex:int
        // field-ref: androidx.fragment.app.BackStackRecord->mManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.BackStackRecord->mIndex:int
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: androidx.fragment.app.LogWriter.<init>(java.lang.String):void
        // invoke: java.io.PrintWriter.<init>(java.io.Writer):void
        // invoke: androidx.fragment.app.BackStackRecord.dump(java.lang.String, java.io.PrintWriter):void
        // invoke: java.io.PrintWriter.close():void
        // invoke: androidx.fragment.app.FragmentManager.allocBackStackIndex():int
        // invoke: androidx.fragment.app.FragmentManager.enqueueAction(androidx.fragment.app.FragmentManager$OpGenerator, boolean):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public commitNow():void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.fragment.app.BackStackRecord->mManager:androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.BackStackRecord.disallowAddToBackStack():androidx.fragment.app.FragmentTransaction
        // invoke: androidx.fragment.app.FragmentManager.execSingleAction(androidx.fragment.app.FragmentManager$OpGenerator, boolean):void
    }
    public commitNowAllowingStateLoss():void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.fragment.app.BackStackRecord->mManager:androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.BackStackRecord.disallowAddToBackStack():androidx.fragment.app.FragmentTransaction
        // invoke: androidx.fragment.app.FragmentManager.execSingleAction(androidx.fragment.app.FragmentManager$OpGenerator, boolean):void
    }
    public detach(androidx.fragment.app.Fragment):androidx.fragment.app.FragmentTransaction {
        // registers=5, insnsUnits=48, instructions=23, tries=0
        // const-string: "Cannot detach Fragment attached to a different FragmentManager. Fragment "
        // const-string: " is already attached to a FragmentManager."
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.Fragment->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.Fragment->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.BackStackRecord->mManager:androidx.fragment.app.FragmentManager
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: androidx.fragment.app.Fragment.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: androidx.fragment.app.FragmentTransaction.detach(androidx.fragment.app.Fragment):androidx.fragment.app.FragmentTransaction
    }
    doAddOp(int, androidx.fragment.app.Fragment, java.lang.String, int):void {
        // registers=5, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.fragment.app.BackStackRecord->mManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.Fragment->mFragmentManager:androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.FragmentTransaction.doAddOp(int, androidx.fragment.app.Fragment, java.lang.String, int):void
    }
    public dump(java.lang.String, java.io.PrintWriter):void {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.fragment.app.BackStackRecord.dump(java.lang.String, java.io.PrintWriter, boolean):void
    }
    public dump(java.lang.String, java.io.PrintWriter, boolean):void {
        // registers=9, insnsUnits=434, instructions=184, tries=0
        // const-string: "mName="
        // const-string: " mIndex="
        // const-string: " mCommitted="
        // const-string: "mTransition=#"
        // const-string: "mEnterAnim=#"
        // const-string: " mExitAnim=#"
        // const-string: "mPopEnterAnim=#"
        // const-string: " mPopExitAnim=#"
        // const-string: "mBreadCrumbTitleRes=#"
        // const-string: " mBreadCrumbTitleText="
        // const-string: "mBreadCrumbShortTitleRes=#"
        // const-string: " mBreadCrumbShortTitleText="
        // const-string: "Operations:"
        // const-string: "cmd="
        // const-string: "OP_SET_MAX_LIFECYCLE"
        // const-string: "UNSET_PRIMARY_NAV"
        // const-string: "SET_PRIMARY_NAV"
        // const-string: "ATTACH"
        // const-string: "DETACH"
        // const-string: "SHOW"
        // const-string: "HIDE"
        // const-string: "REMOVE"
        // const-string: "REPLACE"
        // const-string: "ADD"
        // const-string: "NULL"
        // const-string: "  Op #"
        // const-string: ": "
        // const-string: " "
        // const-string: "enterAnim=#"
        // const-string: " exitAnim=#"
        // const-string: "popEnterAnim=#"
        // const-string: " popExitAnim=#"
        // type-ref: androidx.fragment.app.FragmentTransaction$Op
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.BackStackRecord->mName:java.lang.String
        // field-ref: androidx.fragment.app.BackStackRecord->mIndex:int
        // field-ref: androidx.fragment.app.BackStackRecord->mCommitted:boolean
        // field-ref: androidx.fragment.app.BackStackRecord->mTransition:int
        // field-ref: androidx.fragment.app.BackStackRecord->mTransition:int
        // field-ref: androidx.fragment.app.BackStackRecord->mEnterAnim:int
        // field-ref: androidx.fragment.app.BackStackRecord->mExitAnim:int
        // field-ref: androidx.fragment.app.BackStackRecord->mEnterAnim:int
        // field-ref: androidx.fragment.app.BackStackRecord->mExitAnim:int
        // field-ref: androidx.fragment.app.BackStackRecord->mPopEnterAnim:int
        // field-ref: androidx.fragment.app.BackStackRecord->mPopExitAnim:int
        // field-ref: androidx.fragment.app.BackStackRecord->mPopEnterAnim:int
        // field-ref: androidx.fragment.app.BackStackRecord->mPopExitAnim:int
        // field-ref: androidx.fragment.app.BackStackRecord->mBreadCrumbTitleRes:int
        // field-ref: androidx.fragment.app.BackStackRecord->mBreadCrumbTitleText:java.lang.CharSequence
        // field-ref: androidx.fragment.app.BackStackRecord->mBreadCrumbTitleRes:int
        // field-ref: androidx.fragment.app.BackStackRecord->mBreadCrumbTitleText:java.lang.CharSequence
        // field-ref: androidx.fragment.app.BackStackRecord->mBreadCrumbShortTitleRes:int
        // field-ref: androidx.fragment.app.BackStackRecord->mBreadCrumbShortTitleText:java.lang.CharSequence
        // field-ref: androidx.fragment.app.BackStackRecord->mBreadCrumbShortTitleRes:int
        // field-ref: androidx.fragment.app.BackStackRecord->mBreadCrumbShortTitleText:java.lang.CharSequence
        // field-ref: androidx.fragment.app.BackStackRecord->mOps:java.util.ArrayList
        // field-ref: androidx.fragment.app.BackStackRecord->mOps:java.util.ArrayList
        // field-ref: androidx.fragment.app.BackStackRecord->mOps:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mCmd:int
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mCmd:int
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mEnterAnim:int
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mExitAnim:int
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mEnterAnim:int
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mExitAnim:int
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mPopEnterAnim:int
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mPopExitAnim:int
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mPopEnterAnim:int
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mPopExitAnim:int
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(int):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.println(boolean):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.lang.Integer.toHexString(int):java.lang.String
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.lang.Integer.toHexString(int):java.lang.String
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.lang.Integer.toHexString(int):java.lang.String
        // invoke: java.io.PrintWriter.println(java.lang.String):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.lang.Integer.toHexString(int):java.lang.String
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.lang.Integer.toHexString(int):java.lang.String
        // invoke: java.io.PrintWriter.println(java.lang.String):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.lang.Integer.toHexString(int):java.lang.String
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.println(java.lang.Object):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.lang.Integer.toHexString(int):java.lang.String
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.println(java.lang.Object):void
        // invoke: java.util.ArrayList.isEmpty():boolean
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.println(java.lang.String):void
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(int):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.println(java.lang.Object):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.lang.Integer.toHexString(int):java.lang.String
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.lang.Integer.toHexString(int):java.lang.String
        // invoke: java.io.PrintWriter.println(java.lang.String):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.lang.Integer.toHexString(int):java.lang.String
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.io.PrintWriter.print(java.lang.String):void
        // invoke: java.lang.Integer.toHexString(int):java.lang.String
        // invoke: java.io.PrintWriter.println(java.lang.String):void
    }
    executeOps():void {
        // registers=9, insnsUnits=240, instructions=100, tries=0
        // const-string: "Unknown cmd: "
        // type-ref: androidx.fragment.app.FragmentTransaction$Op
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.BackStackRecord->mOps:java.util.ArrayList
        // field-ref: androidx.fragment.app.BackStackRecord->mOps:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.BackStackRecord->mBeingSaved:boolean
        // field-ref: androidx.fragment.app.Fragment->mBeingSaved:boolean
        // field-ref: androidx.fragment.app.BackStackRecord->mTransition:int
        // field-ref: androidx.fragment.app.BackStackRecord->mSharedElementSourceNames:java.util.ArrayList
        // field-ref: androidx.fragment.app.BackStackRecord->mSharedElementTargetNames:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mCmd:int
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mCmd:int
        // field-ref: androidx.fragment.app.BackStackRecord->mManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mCurrentMaxState:androidx.lifecycle.Lifecycle$State
        // field-ref: androidx.fragment.app.BackStackRecord->mManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.BackStackRecord->mManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mEnterAnim:int
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mExitAnim:int
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mPopEnterAnim:int
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mPopExitAnim:int
        // field-ref: androidx.fragment.app.BackStackRecord->mManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.BackStackRecord->mManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mEnterAnim:int
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mExitAnim:int
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mPopEnterAnim:int
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mPopExitAnim:int
        // field-ref: androidx.fragment.app.BackStackRecord->mManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mEnterAnim:int
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mExitAnim:int
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mPopEnterAnim:int
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mPopExitAnim:int
        // field-ref: androidx.fragment.app.BackStackRecord->mManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.BackStackRecord->mManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mEnterAnim:int
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mExitAnim:int
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mPopEnterAnim:int
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mPopExitAnim:int
        // field-ref: androidx.fragment.app.BackStackRecord->mManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mEnterAnim:int
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mExitAnim:int
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mPopEnterAnim:int
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mPopExitAnim:int
        // field-ref: androidx.fragment.app.BackStackRecord->mManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mEnterAnim:int
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mExitAnim:int
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mPopEnterAnim:int
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mPopExitAnim:int
        // field-ref: androidx.fragment.app.BackStackRecord->mManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.BackStackRecord->mManager:androidx.fragment.app.FragmentManager
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.fragment.app.Fragment.setPopDirection(boolean):void
        // invoke: androidx.fragment.app.Fragment.setNextTransition(int):void
        // invoke: androidx.fragment.app.Fragment.setSharedElementNames(java.util.ArrayList, java.util.ArrayList):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: androidx.fragment.app.FragmentManager.setMaxLifecycle(androidx.fragment.app.Fragment, androidx.lifecycle.Lifecycle$State):void
        // invoke: androidx.fragment.app.FragmentManager.setPrimaryNavigationFragment(androidx.fragment.app.Fragment):void
        // invoke: androidx.fragment.app.FragmentManager.setPrimaryNavigationFragment(androidx.fragment.app.Fragment):void
        // invoke: androidx.fragment.app.Fragment.setAnimations(int, int, int, int):void
        // invoke: androidx.fragment.app.FragmentManager.setExitAnimationOrder(androidx.fragment.app.Fragment, boolean):void
        // invoke: androidx.fragment.app.FragmentManager.attachFragment(androidx.fragment.app.Fragment):void
        // invoke: androidx.fragment.app.Fragment.setAnimations(int, int, int, int):void
        // invoke: androidx.fragment.app.FragmentManager.detachFragment(androidx.fragment.app.Fragment):void
        // invoke: androidx.fragment.app.Fragment.setAnimations(int, int, int, int):void
        // invoke: androidx.fragment.app.FragmentManager.setExitAnimationOrder(androidx.fragment.app.Fragment, boolean):void
        // invoke: androidx.fragment.app.FragmentManager.showFragment(androidx.fragment.app.Fragment):void
        // invoke: androidx.fragment.app.Fragment.setAnimations(int, int, int, int):void
        // invoke: androidx.fragment.app.FragmentManager.hideFragment(androidx.fragment.app.Fragment):void
        // invoke: androidx.fragment.app.Fragment.setAnimations(int, int, int, int):void
        // invoke: androidx.fragment.app.FragmentManager.removeFragment(androidx.fragment.app.Fragment):void
        // invoke: androidx.fragment.app.Fragment.setAnimations(int, int, int, int):void
        // invoke: androidx.fragment.app.FragmentManager.setExitAnimationOrder(androidx.fragment.app.Fragment, boolean):void
        // invoke: androidx.fragment.app.FragmentManager.addFragment(androidx.fragment.app.Fragment):androidx.fragment.app.FragmentStateManager
    }
    executePopOps():void {
        // registers=8, insnsUnits=244, instructions=102, tries=0
        // const-string: "Unknown cmd: "
        // type-ref: androidx.fragment.app.FragmentTransaction$Op
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.BackStackRecord->mOps:java.util.ArrayList
        // field-ref: androidx.fragment.app.BackStackRecord->mOps:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.BackStackRecord->mBeingSaved:boolean
        // field-ref: androidx.fragment.app.Fragment->mBeingSaved:boolean
        // field-ref: androidx.fragment.app.BackStackRecord->mTransition:int
        // field-ref: androidx.fragment.app.BackStackRecord->mSharedElementTargetNames:java.util.ArrayList
        // field-ref: androidx.fragment.app.BackStackRecord->mSharedElementSourceNames:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mCmd:int
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mCmd:int
        // field-ref: androidx.fragment.app.BackStackRecord->mManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mOldMaxState:androidx.lifecycle.Lifecycle$State
        // field-ref: androidx.fragment.app.BackStackRecord->mManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.BackStackRecord->mManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mEnterAnim:int
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mExitAnim:int
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mPopEnterAnim:int
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mPopExitAnim:int
        // field-ref: androidx.fragment.app.BackStackRecord->mManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.BackStackRecord->mManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mEnterAnim:int
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mExitAnim:int
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mPopEnterAnim:int
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mPopExitAnim:int
        // field-ref: androidx.fragment.app.BackStackRecord->mManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mEnterAnim:int
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mExitAnim:int
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mPopEnterAnim:int
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mPopExitAnim:int
        // field-ref: androidx.fragment.app.BackStackRecord->mManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.BackStackRecord->mManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mEnterAnim:int
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mExitAnim:int
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mPopEnterAnim:int
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mPopExitAnim:int
        // field-ref: androidx.fragment.app.BackStackRecord->mManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mEnterAnim:int
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mExitAnim:int
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mPopEnterAnim:int
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mPopExitAnim:int
        // field-ref: androidx.fragment.app.BackStackRecord->mManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mEnterAnim:int
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mExitAnim:int
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mPopEnterAnim:int
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mPopExitAnim:int
        // field-ref: androidx.fragment.app.BackStackRecord->mManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.BackStackRecord->mManager:androidx.fragment.app.FragmentManager
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.fragment.app.Fragment.setPopDirection(boolean):void
        // invoke: androidx.fragment.app.FragmentManager.reverseTransit(int):int
        // invoke: androidx.fragment.app.Fragment.setNextTransition(int):void
        // invoke: androidx.fragment.app.Fragment.setSharedElementNames(java.util.ArrayList, java.util.ArrayList):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: androidx.fragment.app.FragmentManager.setMaxLifecycle(androidx.fragment.app.Fragment, androidx.lifecycle.Lifecycle$State):void
        // invoke: androidx.fragment.app.FragmentManager.setPrimaryNavigationFragment(androidx.fragment.app.Fragment):void
        // invoke: androidx.fragment.app.FragmentManager.setPrimaryNavigationFragment(androidx.fragment.app.Fragment):void
        // invoke: androidx.fragment.app.Fragment.setAnimations(int, int, int, int):void
        // invoke: androidx.fragment.app.FragmentManager.setExitAnimationOrder(androidx.fragment.app.Fragment, boolean):void
        // invoke: androidx.fragment.app.FragmentManager.detachFragment(androidx.fragment.app.Fragment):void
        // invoke: androidx.fragment.app.Fragment.setAnimations(int, int, int, int):void
        // invoke: androidx.fragment.app.FragmentManager.attachFragment(androidx.fragment.app.Fragment):void
        // invoke: androidx.fragment.app.Fragment.setAnimations(int, int, int, int):void
        // invoke: androidx.fragment.app.FragmentManager.setExitAnimationOrder(androidx.fragment.app.Fragment, boolean):void
        // invoke: androidx.fragment.app.FragmentManager.hideFragment(androidx.fragment.app.Fragment):void
        // invoke: androidx.fragment.app.Fragment.setAnimations(int, int, int, int):void
        // invoke: androidx.fragment.app.FragmentManager.showFragment(androidx.fragment.app.Fragment):void
        // invoke: androidx.fragment.app.Fragment.setAnimations(int, int, int, int):void
        // invoke: androidx.fragment.app.FragmentManager.addFragment(androidx.fragment.app.Fragment):androidx.fragment.app.FragmentStateManager
        // invoke: androidx.fragment.app.Fragment.setAnimations(int, int, int, int):void
        // invoke: androidx.fragment.app.FragmentManager.setExitAnimationOrder(androidx.fragment.app.Fragment, boolean):void
        // invoke: androidx.fragment.app.FragmentManager.removeFragment(androidx.fragment.app.Fragment):void
    }
    expandOps(java.util.ArrayList, androidx.fragment.app.Fragment):androidx.fragment.app.Fragment {
        // registers=19, insnsUnits=193, instructions=100, tries=0
        // type-ref: androidx.fragment.app.FragmentTransaction$Op
        // type-ref: androidx.fragment.app.FragmentTransaction$Op
        // type-ref: androidx.fragment.app.FragmentTransaction$Op
        // type-ref: androidx.fragment.app.Fragment
        // type-ref: androidx.fragment.app.FragmentTransaction$Op
        // type-ref: androidx.fragment.app.FragmentTransaction$Op
        // field-ref: androidx.fragment.app.BackStackRecord->mOps:java.util.ArrayList
        // field-ref: androidx.fragment.app.BackStackRecord->mOps:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mCmd:int
        // field-ref: androidx.fragment.app.BackStackRecord->mOps:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mFromExpandedOp:boolean
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.BackStackRecord->mOps:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.Fragment->mContainerId:int
        // field-ref: androidx.fragment.app.Fragment->mContainerId:int
        // field-ref: androidx.fragment.app.BackStackRecord->mOps:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mEnterAnim:int
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mEnterAnim:int
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mPopEnterAnim:int
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mPopEnterAnim:int
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mExitAnim:int
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mExitAnim:int
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mPopExitAnim:int
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mPopExitAnim:int
        // field-ref: androidx.fragment.app.BackStackRecord->mOps:java.util.ArrayList
        // field-ref: androidx.fragment.app.BackStackRecord->mOps:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mCmd:int
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mFromExpandedOp:boolean
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mFragment:androidx.fragment.app.Fragment
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.fragment.app.FragmentTransaction$Op.<init>(int, androidx.fragment.app.Fragment, boolean):void
        // invoke: java.util.ArrayList.add(int, java.lang.Object):void
        // invoke: java.util.ArrayList.remove(java.lang.Object):boolean
        // invoke: androidx.fragment.app.FragmentTransaction$Op.<init>(int, androidx.fragment.app.Fragment):void
        // invoke: java.util.ArrayList.add(int, java.lang.Object):void
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.fragment.app.FragmentTransaction$Op.<init>(int, androidx.fragment.app.Fragment, boolean):void
        // invoke: java.util.ArrayList.add(int, java.lang.Object):void
        // invoke: androidx.fragment.app.FragmentTransaction$Op.<init>(int, androidx.fragment.app.Fragment, boolean):void
        // invoke: java.util.ArrayList.add(int, java.lang.Object):void
        // invoke: java.util.ArrayList.remove(java.lang.Object):boolean
        // invoke: java.util.ArrayList.remove(int):java.lang.Object
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public generateOps(java.util.ArrayList, java.util.ArrayList):boolean {
        // registers=5, insnsUnits=51, instructions=24, tries=0
        // const-string: "Run: "
        // const-string: "FragmentManager"
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.BackStackRecord->mAddToBackStack:boolean
        // field-ref: androidx.fragment.app.BackStackRecord->mManager:androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.v(java.lang.String, java.lang.String):int
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: androidx.fragment.app.FragmentManager.addBackStackState(androidx.fragment.app.BackStackRecord):void
    }
    public getBreadCrumbShortTitle():java.lang.CharSequence {
        // registers=3, insnsUnits=24, instructions=13, tries=0
        // field-ref: androidx.fragment.app.BackStackRecord->mBreadCrumbShortTitleRes:int
        // field-ref: androidx.fragment.app.BackStackRecord->mManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.BackStackRecord->mBreadCrumbShortTitleRes:int
        // field-ref: androidx.fragment.app.BackStackRecord->mBreadCrumbShortTitleText:java.lang.CharSequence
        // invoke: androidx.fragment.app.FragmentManager.getHost():androidx.fragment.app.FragmentHostCallback
        // invoke: androidx.fragment.app.FragmentHostCallback.getContext():android.content.Context
        // invoke: android.content.Context.getText(int):java.lang.CharSequence
    }
    public getBreadCrumbShortTitleRes():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.fragment.app.BackStackRecord->mBreadCrumbShortTitleRes:int
    }
    public getBreadCrumbTitle():java.lang.CharSequence {
        // registers=3, insnsUnits=24, instructions=13, tries=0
        // field-ref: androidx.fragment.app.BackStackRecord->mBreadCrumbTitleRes:int
        // field-ref: androidx.fragment.app.BackStackRecord->mManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.BackStackRecord->mBreadCrumbTitleRes:int
        // field-ref: androidx.fragment.app.BackStackRecord->mBreadCrumbTitleText:java.lang.CharSequence
        // invoke: androidx.fragment.app.FragmentManager.getHost():androidx.fragment.app.FragmentHostCallback
        // invoke: androidx.fragment.app.FragmentHostCallback.getContext():android.content.Context
        // invoke: android.content.Context.getText(int):java.lang.CharSequence
    }
    public getBreadCrumbTitleRes():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.fragment.app.BackStackRecord->mBreadCrumbTitleRes:int
    }
    public getId():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.fragment.app.BackStackRecord->mIndex:int
    }
    public getName():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.fragment.app.BackStackRecord->mName:java.lang.String
    }
    public hide(androidx.fragment.app.Fragment):androidx.fragment.app.FragmentTransaction {
        // registers=5, insnsUnits=48, instructions=23, tries=0
        // const-string: "Cannot hide Fragment attached to a different FragmentManager. Fragment "
        // const-string: " is already attached to a FragmentManager."
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.Fragment->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.Fragment->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.BackStackRecord->mManager:androidx.fragment.app.FragmentManager
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: androidx.fragment.app.Fragment.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: androidx.fragment.app.FragmentTransaction.hide(androidx.fragment.app.Fragment):androidx.fragment.app.FragmentTransaction
    }
    public isEmpty():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.fragment.app.BackStackRecord->mOps:java.util.ArrayList
        // invoke: java.util.ArrayList.isEmpty():boolean
    }
    public remove(androidx.fragment.app.Fragment):androidx.fragment.app.FragmentTransaction {
        // registers=5, insnsUnits=48, instructions=23, tries=0
        // const-string: "Cannot remove Fragment attached to a different FragmentManager. Fragment "
        // const-string: " is already attached to a FragmentManager."
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.Fragment->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.Fragment->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.BackStackRecord->mManager:androidx.fragment.app.FragmentManager
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: androidx.fragment.app.Fragment.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: androidx.fragment.app.FragmentTransaction.remove(androidx.fragment.app.Fragment):androidx.fragment.app.FragmentTransaction
    }
    public runOnCommitRunnables():void {
        // registers=3, insnsUnits=31, instructions=17, tries=0
        // type-ref: java.lang.Runnable
        // field-ref: androidx.fragment.app.BackStackRecord->mCommitRunnables:java.util.ArrayList
        // field-ref: androidx.fragment.app.BackStackRecord->mCommitRunnables:java.util.ArrayList
        // field-ref: androidx.fragment.app.BackStackRecord->mCommitRunnables:java.util.ArrayList
        // field-ref: androidx.fragment.app.BackStackRecord->mCommitRunnables:java.util.ArrayList
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.lang.Runnable.run():void
    }
    public setMaxLifecycle(androidx.fragment.app.Fragment, androidx.lifecycle.Lifecycle$State):androidx.fragment.app.FragmentTransaction {
        // registers=6, insnsUnits=104, instructions=48, tries=0
        // const-string: "Cannot set maximum Lifecycle to "
        // const-string: " after the Fragment has been created"
        // const-string: ". Use remove() to remove the fragment from the FragmentManager and trigger its destruction."
        // const-string: "Cannot setMaxLifecycle for Fragment not attached to FragmentManager "
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.Fragment->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.BackStackRecord->mManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.lifecycle.Lifecycle$State->INITIALIZED:androidx.lifecycle.Lifecycle$State
        // field-ref: androidx.fragment.app.Fragment->mState:int
        // field-ref: androidx.lifecycle.Lifecycle$State->DESTROYED:androidx.lifecycle.Lifecycle$State
        // field-ref: androidx.fragment.app.BackStackRecord->mManager:androidx.fragment.app.FragmentManager
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: androidx.fragment.app.FragmentTransaction.setMaxLifecycle(androidx.fragment.app.Fragment, androidx.lifecycle.Lifecycle$State):androidx.fragment.app.FragmentTransaction
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public setPrimaryNavigationFragment(androidx.fragment.app.Fragment):androidx.fragment.app.FragmentTransaction {
        // registers=5, insnsUnits=50, instructions=24, tries=0
        // const-string: "Cannot setPrimaryNavigation for Fragment attached to a different FragmentManager. Fragment "
        // const-string: " is already attached to a FragmentManager."
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.Fragment->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.Fragment->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.BackStackRecord->mManager:androidx.fragment.app.FragmentManager
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: androidx.fragment.app.Fragment.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: androidx.fragment.app.FragmentTransaction.setPrimaryNavigationFragment(androidx.fragment.app.Fragment):androidx.fragment.app.FragmentTransaction
    }
    public show(androidx.fragment.app.Fragment):androidx.fragment.app.FragmentTransaction {
        // registers=5, insnsUnits=48, instructions=23, tries=0
        // const-string: "Cannot show Fragment attached to a different FragmentManager. Fragment "
        // const-string: " is already attached to a FragmentManager."
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.Fragment->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.Fragment->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.BackStackRecord->mManager:androidx.fragment.app.FragmentManager
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: androidx.fragment.app.Fragment.toString():java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: androidx.fragment.app.FragmentTransaction.show(androidx.fragment.app.Fragment):androidx.fragment.app.FragmentTransaction
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=61, instructions=27, tries=0
        // const-string: "BackStackEntry{"
        // const-string: " #"
        // const-string: " "
        // const-string: "}"
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.BackStackRecord->mIndex:int
        // field-ref: androidx.fragment.app.BackStackRecord->mIndex:int
        // field-ref: androidx.fragment.app.BackStackRecord->mName:java.lang.String
        // field-ref: androidx.fragment.app.BackStackRecord->mName:java.lang.String
        // invoke: java.lang.StringBuilder.<init>(int):void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.System.identityHashCode(java.lang.Object):int
        // invoke: java.lang.Integer.toHexString(int):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    trackAddedFragmentsInPop(java.util.ArrayList, androidx.fragment.app.Fragment):androidx.fragment.app.Fragment {
        // registers=8, insnsUnits=68, instructions=31, tries=0
        // type-ref: androidx.fragment.app.FragmentTransaction$Op
        // field-ref: androidx.fragment.app.BackStackRecord->mOps:java.util.ArrayList
        // field-ref: androidx.fragment.app.BackStackRecord->mOps:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mCmd:int
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mOldMaxState:androidx.lifecycle.Lifecycle$State
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mCurrentMaxState:androidx.lifecycle.Lifecycle$State
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mFragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentTransaction$Op->mFragment:androidx.fragment.app.Fragment
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: java.util.ArrayList.remove(java.lang.Object):boolean
    }
}
