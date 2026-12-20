package androidx.fragment.app;
// SourceFile: FragmentPagerAdapter.java from classes.dex
public abstract class FragmentPagerAdapter extends androidx.viewpager.widget.PagerAdapter {
    public static final int BEHAVIOR_RESUME_ONLY_CURRENT_FRAGMENT;
    public static final int BEHAVIOR_SET_USER_VISIBLE_HINT;
    private static final boolean DEBUG;
    private static final java.lang.String TAG;
    private final int mBehavior;
    private androidx.fragment.app.FragmentTransaction mCurTransaction;
    private androidx.fragment.app.Fragment mCurrentPrimaryItem;
    private boolean mExecutingFinishUpdate;
    private final androidx.fragment.app.FragmentManager mFragmentManager;

    public <init>(androidx.fragment.app.FragmentManager):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.fragment.app.FragmentPagerAdapter.<init>(androidx.fragment.app.FragmentManager, int):void
    }
    public <init>(androidx.fragment.app.FragmentManager, int):void {
        // registers=4, insnsUnits=13, instructions=7, tries=0
        // field-ref: androidx.fragment.app.FragmentPagerAdapter->mCurTransaction:androidx.fragment.app.FragmentTransaction
        // field-ref: androidx.fragment.app.FragmentPagerAdapter->mCurrentPrimaryItem:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentPagerAdapter->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.FragmentPagerAdapter->mBehavior:int
        // invoke: androidx.viewpager.widget.PagerAdapter.<init>():void
    }
    private static makeFragmentName(int, long):java.lang.String {
        // registers=5, insnsUnits=26, instructions=11, tries=0
        // const-string: "android:switcher:"
        // const-string: ":"
        // type-ref: java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(long):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
    public destroyItem(android.view.ViewGroup, int, java.lang.Object):void {
        // registers=4, insnsUnits=31, instructions=16, tries=0
        // type-ref: androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentPagerAdapter->mCurTransaction:androidx.fragment.app.FragmentTransaction
        // field-ref: androidx.fragment.app.FragmentPagerAdapter->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.FragmentPagerAdapter->mCurTransaction:androidx.fragment.app.FragmentTransaction
        // field-ref: androidx.fragment.app.FragmentPagerAdapter->mCurTransaction:androidx.fragment.app.FragmentTransaction
        // field-ref: androidx.fragment.app.FragmentPagerAdapter->mCurrentPrimaryItem:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentPagerAdapter->mCurrentPrimaryItem:androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.FragmentManager.beginTransaction():androidx.fragment.app.FragmentTransaction
        // invoke: androidx.fragment.app.FragmentTransaction.detach(androidx.fragment.app.Fragment):androidx.fragment.app.FragmentTransaction
        // invoke: androidx.fragment.app.Fragment.equals(java.lang.Object):boolean
    }
    public finishUpdate(android.view.ViewGroup):void {
        // registers=4, insnsUnits=26, instructions=16, tries=1
        // field-ref: androidx.fragment.app.FragmentPagerAdapter->mCurTransaction:androidx.fragment.app.FragmentTransaction
        // field-ref: androidx.fragment.app.FragmentPagerAdapter->mExecutingFinishUpdate:boolean
        // field-ref: androidx.fragment.app.FragmentPagerAdapter->mExecutingFinishUpdate:boolean
        // field-ref: androidx.fragment.app.FragmentPagerAdapter->mExecutingFinishUpdate:boolean
        // field-ref: androidx.fragment.app.FragmentPagerAdapter->mExecutingFinishUpdate:boolean
        // field-ref: androidx.fragment.app.FragmentPagerAdapter->mCurTransaction:androidx.fragment.app.FragmentTransaction
        // invoke: androidx.fragment.app.FragmentTransaction.commitNowAllowingStateLoss():void
    }
    public abstract getItem(int):androidx.fragment.app.Fragment {
    }
    public getItemId(int):long {
        // registers=4, insnsUnits=2, instructions=2, tries=0
    }
    public instantiateItem(android.view.ViewGroup, int):java.lang.Object {
        // registers=7, insnsUnits=84, instructions=42, tries=0
        // field-ref: androidx.fragment.app.FragmentPagerAdapter->mCurTransaction:androidx.fragment.app.FragmentTransaction
        // field-ref: androidx.fragment.app.FragmentPagerAdapter->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.FragmentPagerAdapter->mCurTransaction:androidx.fragment.app.FragmentTransaction
        // field-ref: androidx.fragment.app.FragmentPagerAdapter->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.FragmentPagerAdapter->mCurTransaction:androidx.fragment.app.FragmentTransaction
        // field-ref: androidx.fragment.app.FragmentPagerAdapter->mCurTransaction:androidx.fragment.app.FragmentTransaction
        // field-ref: androidx.fragment.app.FragmentPagerAdapter->mCurrentPrimaryItem:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentPagerAdapter->mBehavior:int
        // field-ref: androidx.fragment.app.FragmentPagerAdapter->mCurTransaction:androidx.fragment.app.FragmentTransaction
        // field-ref: androidx.lifecycle.Lifecycle$State->STARTED:androidx.lifecycle.Lifecycle$State
        // invoke: androidx.fragment.app.FragmentManager.beginTransaction():androidx.fragment.app.FragmentTransaction
        // invoke: androidx.fragment.app.FragmentPagerAdapter.getItemId(int):long
        // invoke: android.view.ViewGroup.getId():int
        // invoke: androidx.fragment.app.FragmentPagerAdapter.makeFragmentName(int, long):java.lang.String
        // invoke: androidx.fragment.app.FragmentManager.findFragmentByTag(java.lang.String):androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.FragmentTransaction.attach(androidx.fragment.app.Fragment):androidx.fragment.app.FragmentTransaction
        // invoke: androidx.fragment.app.FragmentPagerAdapter.getItem(int):androidx.fragment.app.Fragment
        // invoke: android.view.ViewGroup.getId():int
        // invoke: android.view.ViewGroup.getId():int
        // invoke: androidx.fragment.app.FragmentPagerAdapter.makeFragmentName(int, long):java.lang.String
        // invoke: androidx.fragment.app.FragmentTransaction.add(int, androidx.fragment.app.Fragment, java.lang.String):androidx.fragment.app.FragmentTransaction
        // invoke: androidx.fragment.app.Fragment.setMenuVisibility(boolean):void
        // invoke: androidx.fragment.app.FragmentTransaction.setMaxLifecycle(androidx.fragment.app.Fragment, androidx.lifecycle.Lifecycle$State):androidx.fragment.app.FragmentTransaction
        // invoke: androidx.fragment.app.Fragment.setUserVisibleHint(boolean):void
    }
    public isViewFromObject(android.view.View, java.lang.Object):boolean {
        // registers=3, insnsUnits=12, instructions=8, tries=0
        // type-ref: androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.Fragment.getView():android.view.View
    }
    public restoreState(android.os.Parcelable, java.lang.ClassLoader):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    public saveState():android.os.Parcelable {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public setPrimaryItem(android.view.ViewGroup, int, java.lang.Object):void {
        // registers=6, insnsUnits=77, instructions=38, tries=0
        // type-ref: androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentPagerAdapter->mCurrentPrimaryItem:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentPagerAdapter->mBehavior:int
        // field-ref: androidx.fragment.app.FragmentPagerAdapter->mCurTransaction:androidx.fragment.app.FragmentTransaction
        // field-ref: androidx.fragment.app.FragmentPagerAdapter->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.FragmentPagerAdapter->mCurTransaction:androidx.fragment.app.FragmentTransaction
        // field-ref: androidx.fragment.app.FragmentPagerAdapter->mCurTransaction:androidx.fragment.app.FragmentTransaction
        // field-ref: androidx.fragment.app.FragmentPagerAdapter->mCurrentPrimaryItem:androidx.fragment.app.Fragment
        // field-ref: androidx.lifecycle.Lifecycle$State->STARTED:androidx.lifecycle.Lifecycle$State
        // field-ref: androidx.fragment.app.FragmentPagerAdapter->mCurrentPrimaryItem:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentPagerAdapter->mBehavior:int
        // field-ref: androidx.fragment.app.FragmentPagerAdapter->mCurTransaction:androidx.fragment.app.FragmentTransaction
        // field-ref: androidx.fragment.app.FragmentPagerAdapter->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.FragmentPagerAdapter->mCurTransaction:androidx.fragment.app.FragmentTransaction
        // field-ref: androidx.fragment.app.FragmentPagerAdapter->mCurTransaction:androidx.fragment.app.FragmentTransaction
        // field-ref: androidx.lifecycle.Lifecycle$State->RESUMED:androidx.lifecycle.Lifecycle$State
        // field-ref: androidx.fragment.app.FragmentPagerAdapter->mCurrentPrimaryItem:androidx.fragment.app.Fragment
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
