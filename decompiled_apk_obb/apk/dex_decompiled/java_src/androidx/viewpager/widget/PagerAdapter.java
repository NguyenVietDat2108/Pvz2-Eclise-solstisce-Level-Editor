package androidx.viewpager.widget;
// SourceFile: PagerAdapter.java from classes.dex
public abstract class PagerAdapter {
    public static final int POSITION_NONE;
    public static final int POSITION_UNCHANGED;
    private final android.database.DataSetObservable mObservable;
    private android.database.DataSetObserver mViewPagerObserver;

    public <init>():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // type-ref: android.database.DataSetObservable
        // field-ref: androidx.viewpager.widget.PagerAdapter->mObservable:android.database.DataSetObservable
        // invoke: java.lang.Object.<init>():void
        // invoke: android.database.DataSetObservable.<init>():void
    }
    public destroyItem(android.view.View, int, java.lang.Object):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // const-string: "Required method destroyItem was not overridden"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public destroyItem(android.view.ViewGroup, int, java.lang.Object):void {
        // registers=4, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.viewpager.widget.PagerAdapter.destroyItem(android.view.View, int, java.lang.Object):void
    }
    public finishUpdate(android.view.View):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public finishUpdate(android.view.ViewGroup):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.viewpager.widget.PagerAdapter.finishUpdate(android.view.View):void
    }
    public abstract getCount():int {
    }
    public getItemPosition(java.lang.Object):int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public getPageTitle(int):java.lang.CharSequence {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public getPageWidth(int):float {
        // registers=2, insnsUnits=3, instructions=2, tries=0
    }
    public instantiateItem(android.view.View, int):java.lang.Object {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // const-string: "Required method instantiateItem was not overridden"
        // type-ref: java.lang.UnsupportedOperationException
        // invoke: java.lang.UnsupportedOperationException.<init>(java.lang.String):void
    }
    public instantiateItem(android.view.ViewGroup, int):java.lang.Object {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.viewpager.widget.PagerAdapter.instantiateItem(android.view.View, int):java.lang.Object
    }
    public abstract isViewFromObject(android.view.View, java.lang.Object):boolean {
    }
    public notifyDataSetChanged():void {
        // registers=2, insnsUnits=18, instructions=11, tries=2
        // field-ref: androidx.viewpager.widget.PagerAdapter->mViewPagerObserver:android.database.DataSetObserver
        // field-ref: androidx.viewpager.widget.PagerAdapter->mObservable:android.database.DataSetObservable
        // invoke: android.database.DataSetObserver.onChanged():void
        // invoke: android.database.DataSetObservable.notifyChanged():void
    }
    public registerDataSetObserver(android.database.DataSetObserver):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.viewpager.widget.PagerAdapter->mObservable:android.database.DataSetObservable
        // invoke: android.database.DataSetObservable.registerObserver(java.lang.Object):void
    }
    public restoreState(android.os.Parcelable, java.lang.ClassLoader):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    public saveState():android.os.Parcelable {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public setPrimaryItem(android.view.View, int, java.lang.Object):void {
        // registers=4, insnsUnits=1, instructions=1, tries=0
    }
    public setPrimaryItem(android.view.ViewGroup, int, java.lang.Object):void {
        // registers=4, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.viewpager.widget.PagerAdapter.setPrimaryItem(android.view.View, int, java.lang.Object):void
    }
    setViewPagerObserver(android.database.DataSetObserver):void {
        // registers=2, insnsUnits=8, instructions=7, tries=1
        // field-ref: androidx.viewpager.widget.PagerAdapter->mViewPagerObserver:android.database.DataSetObserver
    }
    public startUpdate(android.view.View):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public startUpdate(android.view.ViewGroup):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.viewpager.widget.PagerAdapter.startUpdate(android.view.View):void
    }
    public unregisterDataSetObserver(android.database.DataSetObserver):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.viewpager.widget.PagerAdapter->mObservable:android.database.DataSetObservable
        // invoke: android.database.DataSetObservable.unregisterObserver(java.lang.Object):void
    }
}
