package androidx.fragment.app;
// SourceFile: FragmentTabHost.java from classes.dex
public class FragmentTabHost extends android.widget.TabHost implements android.widget.TabHost$OnTabChangeListener {
    private boolean mAttached;
    private int mContainerId;
    private android.content.Context mContext;
    private androidx.fragment.app.FragmentManager mFragmentManager;
    private androidx.fragment.app.FragmentTabHost$TabInfo mLastTab;
    private android.widget.TabHost$OnTabChangeListener mOnTabChangeListener;
    private android.widget.FrameLayout mRealTabContent;
    private final java.util.ArrayList mTabs;

    public <init>(android.content.Context):void {
        // registers=4, insnsUnits=15, instructions=7, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentTabHost->mTabs:java.util.ArrayList
        // invoke: android.widget.TabHost.<init>(android.content.Context, android.util.AttributeSet):void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: androidx.fragment.app.FragmentTabHost.initFragmentTabHost(android.content.Context, android.util.AttributeSet):void
    }
    public <init>(android.content.Context, android.util.AttributeSet):void {
        // registers=4, insnsUnits=14, instructions=6, tries=0
        // type-ref: java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentTabHost->mTabs:java.util.ArrayList
        // invoke: android.widget.TabHost.<init>(android.content.Context, android.util.AttributeSet):void
        // invoke: java.util.ArrayList.<init>():void
        // invoke: androidx.fragment.app.FragmentTabHost.initFragmentTabHost(android.content.Context, android.util.AttributeSet):void
    }
    private doTabChanged(java.lang.String, androidx.fragment.app.FragmentTransaction):androidx.fragment.app.FragmentTransaction {
        // registers=6, insnsUnits=86, instructions=42, tries=0
        // field-ref: androidx.fragment.app.FragmentTabHost->mLastTab:androidx.fragment.app.FragmentTabHost$TabInfo
        // field-ref: androidx.fragment.app.FragmentTabHost->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.FragmentTabHost->mLastTab:androidx.fragment.app.FragmentTabHost$TabInfo
        // field-ref: androidx.fragment.app.FragmentTabHost$TabInfo->fragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentTabHost->mLastTab:androidx.fragment.app.FragmentTabHost$TabInfo
        // field-ref: androidx.fragment.app.FragmentTabHost$TabInfo->fragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentTabHost$TabInfo->fragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentTabHost->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.FragmentTabHost->mContext:android.content.Context
        // field-ref: androidx.fragment.app.FragmentTabHost$TabInfo->clss:java.lang.Class
        // field-ref: androidx.fragment.app.FragmentTabHost$TabInfo->fragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentTabHost$TabInfo->fragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentTabHost$TabInfo->args:android.os.Bundle
        // field-ref: androidx.fragment.app.FragmentTabHost->mContainerId:int
        // field-ref: androidx.fragment.app.FragmentTabHost$TabInfo->fragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentTabHost$TabInfo->tag:java.lang.String
        // field-ref: androidx.fragment.app.FragmentTabHost$TabInfo->fragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentTabHost->mLastTab:androidx.fragment.app.FragmentTabHost$TabInfo
        // invoke: androidx.fragment.app.FragmentTabHost.getTabInfoForTag(java.lang.String):androidx.fragment.app.FragmentTabHost$TabInfo
        // invoke: androidx.fragment.app.FragmentManager.beginTransaction():androidx.fragment.app.FragmentTransaction
        // invoke: androidx.fragment.app.FragmentTransaction.detach(androidx.fragment.app.Fragment):androidx.fragment.app.FragmentTransaction
        // invoke: androidx.fragment.app.FragmentManager.getFragmentFactory():androidx.fragment.app.FragmentFactory
        // invoke: android.content.Context.getClassLoader():java.lang.ClassLoader
        // invoke: java.lang.Class.getName():java.lang.String
        // invoke: androidx.fragment.app.FragmentFactory.instantiate(java.lang.ClassLoader, java.lang.String):androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.Fragment.setArguments(android.os.Bundle):void
        // invoke: androidx.fragment.app.FragmentTransaction.add(int, androidx.fragment.app.Fragment, java.lang.String):androidx.fragment.app.FragmentTransaction
        // invoke: androidx.fragment.app.FragmentTransaction.attach(androidx.fragment.app.Fragment):androidx.fragment.app.FragmentTransaction
    }
    private ensureContent():void {
        // registers=4, insnsUnits=43, instructions=21, tries=0
        // const-string: "No tab content FrameLayout found for id "
        // type-ref: android.widget.FrameLayout
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.FragmentTabHost->mRealTabContent:android.widget.FrameLayout
        // field-ref: androidx.fragment.app.FragmentTabHost->mContainerId:int
        // field-ref: androidx.fragment.app.FragmentTabHost->mRealTabContent:android.widget.FrameLayout
        // field-ref: androidx.fragment.app.FragmentTabHost->mContainerId:int
        // invoke: androidx.fragment.app.FragmentTabHost.findViewById(int):android.view.View
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    private ensureHierarchy(android.content.Context):void {
        // registers=9, insnsUnits=91, instructions=39, tries=0
        // type-ref: android.widget.LinearLayout
        // type-ref: android.widget.FrameLayout$LayoutParams
        // type-ref: android.widget.TabWidget
        // type-ref: android.widget.LinearLayout$LayoutParams
        // type-ref: android.widget.FrameLayout
        // type-ref: android.widget.LinearLayout$LayoutParams
        // type-ref: android.widget.FrameLayout
        // type-ref: android.widget.LinearLayout$LayoutParams
        // field-ref: androidx.fragment.app.FragmentTabHost->mRealTabContent:android.widget.FrameLayout
        // field-ref: androidx.fragment.app.FragmentTabHost->mContainerId:int
        // invoke: androidx.fragment.app.FragmentTabHost.findViewById(int):android.view.View
        // invoke: android.widget.LinearLayout.<init>(android.content.Context):void
        // invoke: android.widget.LinearLayout.setOrientation(int):void
        // invoke: android.widget.FrameLayout$LayoutParams.<init>(int, int):void
        // invoke: androidx.fragment.app.FragmentTabHost.addView(android.view.View, android.view.ViewGroup$LayoutParams):void
        // invoke: android.widget.TabWidget.<init>(android.content.Context):void
        // invoke: android.widget.TabWidget.setId(int):void
        // invoke: android.widget.TabWidget.setOrientation(int):void
        // invoke: android.widget.LinearLayout$LayoutParams.<init>(int, int, float):void
        // invoke: android.widget.LinearLayout.addView(android.view.View, android.view.ViewGroup$LayoutParams):void
        // invoke: android.widget.FrameLayout.<init>(android.content.Context):void
        // invoke: android.widget.FrameLayout.setId(int):void
        // invoke: android.widget.LinearLayout$LayoutParams.<init>(int, int, float):void
        // invoke: android.widget.LinearLayout.addView(android.view.View, android.view.ViewGroup$LayoutParams):void
        // invoke: android.widget.FrameLayout.<init>(android.content.Context):void
        // invoke: android.widget.FrameLayout.setId(int):void
        // invoke: android.widget.LinearLayout$LayoutParams.<init>(int, int, float):void
        // invoke: android.widget.LinearLayout.addView(android.view.View, android.view.ViewGroup$LayoutParams):void
    }
    private getTabInfoForTag(java.lang.String):androidx.fragment.app.FragmentTabHost$TabInfo {
        // registers=6, insnsUnits=31, instructions=18, tries=0
        // type-ref: androidx.fragment.app.FragmentTabHost$TabInfo
        // field-ref: androidx.fragment.app.FragmentTabHost->mTabs:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentTabHost->mTabs:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentTabHost$TabInfo->tag:java.lang.String
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    private initFragmentTabHost(android.content.Context, android.util.AttributeSet):void {
        // registers=6, insnsUnits=26, instructions=13, tries=0
        // type-ref: int[]
        // field-ref: androidx.fragment.app.FragmentTabHost->mContainerId:int
        // invoke: android.content.Context.obtainStyledAttributes(android.util.AttributeSet, int[], int, int):android.content.res.TypedArray
        // invoke: android.content.res.TypedArray.getResourceId(int, int):int
        // invoke: android.content.res.TypedArray.recycle():void
        // invoke: android.widget.TabHost.setOnTabChangedListener(android.widget.TabHost$OnTabChangeListener):void
    }
    public addTab(android.widget.TabHost$TabSpec, java.lang.Class, android.os.Bundle):void {
        // registers=6, insnsUnits=66, instructions=30, tries=0
        // type-ref: androidx.fragment.app.FragmentTabHost$DummyTabFactory
        // type-ref: androidx.fragment.app.FragmentTabHost$TabInfo
        // field-ref: androidx.fragment.app.FragmentTabHost->mContext:android.content.Context
        // field-ref: androidx.fragment.app.FragmentTabHost->mAttached:boolean
        // field-ref: androidx.fragment.app.FragmentTabHost->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.FragmentTabHost$TabInfo->fragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentTabHost$TabInfo->fragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentTabHost$TabInfo->fragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentTabHost->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.FragmentTabHost$TabInfo->fragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentTabHost->mTabs:java.util.ArrayList
        // invoke: androidx.fragment.app.FragmentTabHost$DummyTabFactory.<init>(android.content.Context):void
        // invoke: android.widget.TabHost$TabSpec.setContent(android.widget.TabHost$TabContentFactory):android.widget.TabHost$TabSpec
        // invoke: android.widget.TabHost$TabSpec.getTag():java.lang.String
        // invoke: androidx.fragment.app.FragmentTabHost$TabInfo.<init>(java.lang.String, java.lang.Class, android.os.Bundle):void
        // invoke: androidx.fragment.app.FragmentManager.findFragmentByTag(java.lang.String):androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.Fragment.isDetached():boolean
        // invoke: androidx.fragment.app.FragmentManager.beginTransaction():androidx.fragment.app.FragmentTransaction
        // invoke: androidx.fragment.app.FragmentTransaction.detach(androidx.fragment.app.Fragment):androidx.fragment.app.FragmentTransaction
        // invoke: androidx.fragment.app.FragmentTransaction.commit():int
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: androidx.fragment.app.FragmentTabHost.addTab(android.widget.TabHost$TabSpec):void
    }
    protected onAttachedToWindow():void {
        // registers=8, insnsUnits=92, instructions=47, tries=0
        // type-ref: androidx.fragment.app.FragmentTabHost$TabInfo
        // field-ref: androidx.fragment.app.FragmentTabHost->mTabs:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentTabHost->mTabs:java.util.ArrayList
        // field-ref: androidx.fragment.app.FragmentTabHost->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.FragmentTabHost$TabInfo->tag:java.lang.String
        // field-ref: androidx.fragment.app.FragmentTabHost$TabInfo->fragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentTabHost$TabInfo->fragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentTabHost$TabInfo->fragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentTabHost$TabInfo->tag:java.lang.String
        // field-ref: androidx.fragment.app.FragmentTabHost->mLastTab:androidx.fragment.app.FragmentTabHost$TabInfo
        // field-ref: androidx.fragment.app.FragmentTabHost->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.FragmentTabHost$TabInfo->fragment:androidx.fragment.app.Fragment
        // field-ref: androidx.fragment.app.FragmentTabHost->mAttached:boolean
        // field-ref: androidx.fragment.app.FragmentTabHost->mFragmentManager:androidx.fragment.app.FragmentManager
        // invoke: android.widget.TabHost.onAttachedToWindow():void
        // invoke: androidx.fragment.app.FragmentTabHost.getCurrentTabTag():java.lang.String
        // invoke: java.util.ArrayList.size():int
        // invoke: java.util.ArrayList.get(int):java.lang.Object
        // invoke: androidx.fragment.app.FragmentManager.findFragmentByTag(java.lang.String):androidx.fragment.app.Fragment
        // invoke: androidx.fragment.app.Fragment.isDetached():boolean
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: androidx.fragment.app.FragmentManager.beginTransaction():androidx.fragment.app.FragmentTransaction
        // invoke: androidx.fragment.app.FragmentTransaction.detach(androidx.fragment.app.Fragment):androidx.fragment.app.FragmentTransaction
        // invoke: androidx.fragment.app.FragmentTabHost.doTabChanged(java.lang.String, androidx.fragment.app.FragmentTransaction):androidx.fragment.app.FragmentTransaction
        // invoke: androidx.fragment.app.FragmentTransaction.commit():int
        // invoke: androidx.fragment.app.FragmentManager.executePendingTransactions():boolean
    }
    protected onDetachedFromWindow():void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.fragment.app.FragmentTabHost->mAttached:boolean
        // invoke: android.widget.TabHost.onDetachedFromWindow():void
    }
    protected onRestoreInstanceState(android.os.Parcelable):void {
        // registers=3, insnsUnits=23, instructions=11, tries=0
        // type-ref: androidx.fragment.app.FragmentTabHost$SavedState
        // type-ref: androidx.fragment.app.FragmentTabHost$SavedState
        // field-ref: androidx.fragment.app.FragmentTabHost$SavedState->curTab:java.lang.String
        // invoke: android.widget.TabHost.onRestoreInstanceState(android.os.Parcelable):void
        // invoke: androidx.fragment.app.FragmentTabHost$SavedState.getSuperState():android.os.Parcelable
        // invoke: android.widget.TabHost.onRestoreInstanceState(android.os.Parcelable):void
        // invoke: androidx.fragment.app.FragmentTabHost.setCurrentTabByTag(java.lang.String):void
    }
    protected onSaveInstanceState():android.os.Parcelable {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // type-ref: androidx.fragment.app.FragmentTabHost$SavedState
        // field-ref: androidx.fragment.app.FragmentTabHost$SavedState->curTab:java.lang.String
        // invoke: android.widget.TabHost.onSaveInstanceState():android.os.Parcelable
        // invoke: androidx.fragment.app.FragmentTabHost$SavedState.<init>(android.os.Parcelable):void
        // invoke: androidx.fragment.app.FragmentTabHost.getCurrentTabTag():java.lang.String
    }
    public onTabChanged(java.lang.String):void {
        // registers=3, insnsUnits=22, instructions=11, tries=0
        // field-ref: androidx.fragment.app.FragmentTabHost->mAttached:boolean
        // field-ref: androidx.fragment.app.FragmentTabHost->mOnTabChangeListener:android.widget.TabHost$OnTabChangeListener
        // invoke: androidx.fragment.app.FragmentTabHost.doTabChanged(java.lang.String, androidx.fragment.app.FragmentTransaction):androidx.fragment.app.FragmentTransaction
        // invoke: androidx.fragment.app.FragmentTransaction.commit():int
        // invoke: android.widget.TabHost$OnTabChangeListener.onTabChanged(java.lang.String):void
    }
    public setOnTabChangedListener(android.widget.TabHost$OnTabChangeListener):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.fragment.app.FragmentTabHost->mOnTabChangeListener:android.widget.TabHost$OnTabChangeListener
    }
    public setup():void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Must call setup() that takes a Context and FragmentManager"
        // type-ref: java.lang.IllegalStateException
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public setup(android.content.Context, androidx.fragment.app.FragmentManager):void {
        // registers=3, insnsUnits=14, instructions=6, tries=0
        // field-ref: androidx.fragment.app.FragmentTabHost->mContext:android.content.Context
        // field-ref: androidx.fragment.app.FragmentTabHost->mFragmentManager:androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.FragmentTabHost.ensureHierarchy(android.content.Context):void
        // invoke: android.widget.TabHost.setup():void
        // invoke: androidx.fragment.app.FragmentTabHost.ensureContent():void
    }
    public setup(android.content.Context, androidx.fragment.app.FragmentManager, int):void {
        // registers=4, insnsUnits=34, instructions=15, tries=0
        // field-ref: androidx.fragment.app.FragmentTabHost->mContext:android.content.Context
        // field-ref: androidx.fragment.app.FragmentTabHost->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.FragmentTabHost->mContainerId:int
        // field-ref: androidx.fragment.app.FragmentTabHost->mRealTabContent:android.widget.FrameLayout
        // invoke: androidx.fragment.app.FragmentTabHost.ensureHierarchy(android.content.Context):void
        // invoke: android.widget.TabHost.setup():void
        // invoke: androidx.fragment.app.FragmentTabHost.ensureContent():void
        // invoke: android.widget.FrameLayout.setId(int):void
        // invoke: androidx.fragment.app.FragmentTabHost.getId():int
        // invoke: androidx.fragment.app.FragmentTabHost.setId(int):void
    }
}
