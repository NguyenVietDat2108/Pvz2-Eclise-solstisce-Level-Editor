package androidx.fragment.app;
// SourceFile: FragmentStatePagerAdapter.java from classes.dex
public abstract class FragmentStatePagerAdapter extends androidx.viewpager.widget.PagerAdapter {
    public static final int BEHAVIOR_RESUME_ONLY_CURRENT_FRAGMENT;
    public static final int BEHAVIOR_SET_USER_VISIBLE_HINT;
    private static final boolean DEBUG;
    private static final java.lang.String TAG;
    private final int mBehavior;
    private androidx.fragment.app.FragmentTransaction mCurTransaction;
    private androidx.fragment.app.Fragment mCurrentPrimaryItem;
    private boolean mExecutingFinishUpdate;
    private final androidx.fragment.app.FragmentManager mFragmentManager;
    private java.util.ArrayList mFragments;
    private java.util.ArrayList mSavedState;

    public <init>(androidx.fragment.app.FragmentManager):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.fragment.app.FragmentStatePagerAdapter.<init>(androidx.fragment.app.FragmentManager, int):void
    }
    public <init>(androidx.fragment.app.FragmentManager, int):void {
        // registers=5, insnsUnits=27, instructions=13, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentStatePagerAdapter->mCurTransaction:androidx.fragment.app.FragmentTransaction
        // field-ref: androidx.fragment.app.FragmentStatePagerAdapter->mSavedState:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentStatePagerAdapter->mFragments:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentStatePagerAdapter->mCurrentPrimaryItem:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentStatePagerAdapter->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.FragmentStatePagerAdapter->mBehavior:int
        // invoke: androidx.viewpager.widget.PagerAdapter.<init>():void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: java.util.ArrayList.<init>():void
    }
    public destroyItem(android.view.ViewGroup, int, java.lang.Object):void {
        // registers=6, insnsUnits=69, instructions=35, tries=0
        // type-ref: androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentStatePagerAdapter->mCurTransaction:androidx.fragment.app.FragmentTransaction
        // field-ref: androidx.fragment.app.FragmentStatePagerAdapter->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.FragmentStatePagerAdapter->mCurTransaction:androidx.fragment.app.FragmentTransaction
        // field-ref: androidx.fragment.app.FragmentStatePagerAdapter->mSavedState:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentStatePagerAdapter->mSavedState:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentStatePagerAdapter->mSavedState:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentStatePagerAdapter->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.FragmentStatePagerAdapter->mFragments:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentStatePagerAdapter->mCurTransaction:androidx.fragment.app.FragmentTransaction
        // field-ref: androidx.fragment.app.FragmentStatePagerAdapter->mCurrentPrimaryItem:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentStatePagerAdapter->mCurrentPrimaryItem:androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.FragmentManager.beginTransaction():androidx.fragment.app.FragmentTransaction
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: androidx.fragment.app.Fragment.isAdded():boolean
        // invoke: androidx.fragment.app.FragmentManager.saveFragmentInstanceState(androidx.fragment.app.Fragment):androidx.fragment.app.Fragment$SavedState
        // invoke: java.util.ArrayList.set(int, java.lang.Object):java.lang.Object
        // invoke: java.util.ArrayList.set(int, java.lang.Object):java.lang.Object
        // invoke: androidx.fragment.app.FragmentTransaction.remove(androidx.fragment.app.Fragment):androidx.fragment.app.FragmentTransaction
        // invoke: androidx.fragment.app.Fragment.equals(java.lang.Object):boolean
    }
    public finishUpdate(android.view.ViewGroup):void {
        // registers=4, insnsUnits=26, instructions=16, tries=1
        // field-ref: androidx.fragment.app.FragmentStatePagerAdapter->mCurTransaction:androidx.fragment.app.FragmentTransaction
        // field-ref: androidx.fragment.app.FragmentStatePagerAdapter->mExecutingFinishUpdate:boolean
        // field-ref: androidx.fragment.app.FragmentStatePagerAdapter->mExecutingFinishUpdate:boolean
        // field-ref: androidx.fragment.app.FragmentStatePagerAdapter->mExecutingFinishUpdate:boolean
        // field-ref: androidx.fragment.app.FragmentStatePagerAdapter->mExecutingFinishUpdate:boolean
        // field-ref: androidx.fragment.app.FragmentStatePagerAdapter->mCurTransaction:androidx.fragment.app.FragmentTransaction
        // invoke: androidx.fragment.app.FragmentTransaction.commitNowAllowingStateLoss():void
    }
    public abstract getItem(int):androidx.fragment.app.Fragment {
    }
    public instantiateItem(android.view.ViewGroup, int):java.lang.Object {
        // registers=6, insnsUnits=109, instructions=54, tries=0
        // type-ref: androidx.fragment.app.Fragment
        // type-ref: androidx.fragment.app.Fragment$SavedState
        // field-ref: androidx.fragment.app.FragmentStatePagerAdapter->mFragments:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentStatePagerAdapter->mFragments:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentStatePagerAdapter->mCurTransaction:androidx.fragment.app.FragmentTransaction
        // field-ref: androidx.fragment.app.FragmentStatePagerAdapter->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.FragmentStatePagerAdapter->mCurTransaction:androidx.fragment.app.FragmentTransaction
        // field-ref: androidx.fragment.app.FragmentStatePagerAdapter->mSavedState:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentStatePagerAdapter->mSavedState:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentStatePagerAdapter->mFragments:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentStatePagerAdapter->mFragments:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentStatePagerAdapter->mBehavior:int
        // field-ref: androidx.fragment.app.FragmentStatePagerAdapter->mFragments:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentStatePagerAdapter->mCurTransaction:androidx.fragment.app.FragmentTransaction
        // field-ref: androidx.fragment.app.FragmentStatePagerAdapter->mBehavior:int
        // field-ref: androidx.fragment.app.FragmentStatePagerAdapter->mCurTransaction:androidx.fragment.app.FragmentTransaction
        // field-ref: androidx.lifecycle.Lifecycle$State->STARTED:androidx.lifecycle.Lifecycle$State
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.fragment.app.FragmentManager.beginTransaction():androidx.fragment.app.FragmentTransaction
        // invoke: androidx.fragment.app.FragmentStatePagerAdapter.getItem(int):androidx.fragment.app.Fragment
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.fragment.app.Fragment.setInitialSavedState(androidx.fragment.app.Fragment$SavedState):void
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: androidx.fragment.app.Fragment.setMenuVisibility(boolean):void
        // invoke: androidx.fragment.app.Fragment.setUserVisibleHint(boolean):void
        // invoke: java.util.ArrayList.set(int, java.lang.Object):java.lang.Object
        // invoke: android.view.ViewGroup.getId():int
        // invoke: androidx.fragment.app.FragmentTransaction.add(int, androidx.fragment.app.Fragment):androidx.fragment.app.FragmentTransaction
        // invoke: androidx.fragment.app.FragmentTransaction.setMaxLifecycle(androidx.fragment.app.Fragment, androidx.lifecycle.Lifecycle$State):androidx.fragment.app.FragmentTransaction
    }
    public isViewFromObject(android.view.View, java.lang.Object):boolean {
        // registers=3, insnsUnits=12, instructions=8, tries=0
        // type-ref: androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.Fragment.getView():android.view.View
    }
    public restoreState(android.os.Parcelable, java.lang.ClassLoader):void {
        // registers=8, insnsUnits=135, instructions=67, tries=0
        // const-string: "states"
        // const-string: "f"
        // const-string: "Bad fragment at key "
        // const-string: "FragmentStatePagerAdapt"
        // type-ref: android.os.Bundle
        // type-ref: androidx.fragment.app.Fragment$SavedState
        // type-ref: java.lang.String
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.FragmentStatePagerAdapter->mSavedState:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentStatePagerAdapter->mFragments:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentStatePagerAdapter->mSavedState:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentStatePagerAdapter->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.FragmentStatePagerAdapter->mFragments:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentStatePagerAdapter->mFragments:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentStatePagerAdapter->mFragments:java.util.ArrayList
        // invoke: android.os.Bundle.setClassLoader(java.lang.ClassLoader):void
        // invoke: android.os.Bundle.getParcelableArray(java.lang.String):android.os.Parcelable[]
        // invoke: java.util.ArrayList.clear():void
        // invoke: java.util.ArrayList.clear():void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: android.os.Bundle.keySet():java.util.Set
        // invoke: java.lang.Iterable.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.String.startsWith(java.lang.String):boolean
        // invoke: java.lang.String.substring(int):java.lang.String
        // invoke: java.lang.Integer.parseInt(java.lang.String):int
        // invoke: androidx.fragment.app.FragmentManager.getFragment(android.os.Bundle, java.lang.String):androidx.fragment.app.Fragment
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: androidx.fragment.app.Fragment.setMenuVisibility(boolean):void
        // invoke: java.util.ArrayList.set(int, java.lang.Object):java.lang.Object
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
    }
    public saveState():android.os.Parcelable {
        // registers=6, insnsUnits=91, instructions=44, tries=0
        // const-string: "states"
        // const-string: "f"
        // type-ref: android.os.Bundle
        // type-ref: androidx.fragment.app.Fragment$SavedState[]
        // type-ref: androidx.fragment.app.Fragment
        // type-ref: android.os.Bundle
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.FragmentStatePagerAdapter->mSavedState:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentStatePagerAdapter->mSavedState:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentStatePagerAdapter->mSavedState:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentStatePagerAdapter->mFragments:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentStatePagerAdapter->mFragments:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentStatePagerAdapter->mFragmentManager:androidx.fragment.app.FragmentManager
        // invoke: java.util.ArrayList.size():int
        // invoke: android.os.Bundle.<init>():void
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.toArray(java.lang.Object[]):java.lang.Object[]
        // invoke: android.os.Bundle.putParcelableArray(java.lang.String, android.os.Parcelable[]):void
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.fragment.app.Fragment.isAdded():boolean
        // invoke: android.os.Bundle.<init>():void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: androidx.fragment.app.FragmentManager.putFragment(android.os.Bundle, java.lang.String, androidx.fragment.app.Fragment):void
    }
    public setPrimaryItem(android.view.ViewGroup, int, java.lang.Object):void {
        // registers=6, insnsUnits=77, instructions=38, tries=0
        // type-ref: androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentStatePagerAdapter->mCurrentPrimaryItem:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentStatePagerAdapter->mBehavior:int
        // field-ref: androidx.fragment.app.FragmentStatePagerAdapter->mCurTransaction:androidx.fragment.app.FragmentTransaction
        // field-ref: androidx.fragment.app.FragmentStatePagerAdapter->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.FragmentStatePagerAdapter->mCurTransaction:androidx.fragment.app.FragmentTransaction
        // field-ref: androidx.fragment.app.FragmentStatePagerAdapter->mCurTransaction:androidx.fragment.app.FragmentTransaction
        // field-ref: androidx.fragment.app.FragmentStatePagerAdapter->mCurrentPrimaryItem:androidx.fragment.app.Fragment
        // field-ref: androidx.lifecycle.Lifecycle$State->STARTED:androidx.lifecycle.Lifecycle$State
        // field-ref: androidx.fragment.app.FragmentStatePagerAdapter->mCurrentPrimaryItem:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentStatePagerAdapter->mBehavior:int
        // field-ref: androidx.fragment.app.FragmentStatePagerAdapter->mCurTransaction:androidx.fragment.app.FragmentTransaction
        // field-ref: androidx.fragment.app.FragmentStatePagerAdapter->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.FragmentStatePagerAdapter->mCurTransaction:androidx.fragment.app.FragmentTransaction
        // field-ref: androidx.fragment.app.FragmentStatePagerAdapter->mCurTransaction:androidx.fragment.app.FragmentTransaction
        // field-ref: androidx.lifecycle.Lifecycle$State->RESUMED:androidx.lifecycle.Lifecycle$State
        // field-ref: androidx.fragment.app.FragmentStatePagerAdapter->mCurrentPrimaryItem:androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.Fragment.setMenuVisibility(boolean):void
        // invoke: androidx.fragment.app.FragmentManager.beginTransaction():androidx.fragment.app.FragmentTransaction
        // invoke: androidx.fragment.app.FragmentTransaction.setMaxLifecycle(androidx.fragment.app.Fragment, androidx.lifecycle.Lifecycle$State):androidx.fragment.app.FragmentTransaction
        // invoke: androidx.fragment.app.Fragment.setUserVisibleHint(boolean):void
        // invoke: androidx.fragment.app.Fragment.setMenuVisibility(boolean):void
        // invoke: androidx.fragment.app.FragmentManager.beginTransaction():androidx.fragment.app.FragmentTransaction
        // invoke: androidx.fragment.app.FragmentTransaction.setMaxLifecycle(androidx.fragment.app.Fragment, androidx.lifecycle.Lifecycle$State):androidx.fragment.app.FragmentTransaction
        // invoke: androidx.fragment.app.Fragment.setUserVisibleHint(boolean):void
    }
    public startUpdate(android.view.ViewGroup):void {
        // registers=4, insnsUnits=36, instructions=17, tries=0
        // const-string: "ViewPager with adapter "
        // const-string: " requires a view id"
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // invoke: android.view.ViewGroup.getId():int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
}
