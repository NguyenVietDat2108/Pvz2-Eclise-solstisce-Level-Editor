package androidx.appcompat.app;
// SourceFile: AppCompatDelegate.java from classes.dex
public abstract class AppCompatDelegate {
    static final boolean DEBUG;
    public static final int FEATURE_ACTION_MODE_OVERLAY;
    public static final int FEATURE_SUPPORT_ACTION_BAR;
    public static final int FEATURE_SUPPORT_ACTION_BAR_OVERLAY;
    public static final int MODE_NIGHT_AUTO;
    public static final int MODE_NIGHT_AUTO_BATTERY;
    public static final int MODE_NIGHT_AUTO_TIME;
    public static final int MODE_NIGHT_FOLLOW_SYSTEM;
    public static final int MODE_NIGHT_NO;
    public static final int MODE_NIGHT_UNSPECIFIED;
    public static final int MODE_NIGHT_YES;
    static final java.lang.String TAG;
    private static final androidx.collection.ArraySet sActivityDelegates;
    private static final java.lang.Object sActivityDelegatesLock;
    private static int sDefaultNightMode;

    static <clinit>():void {
        // registers=1, insnsUnits=15, instructions=7, tries=0
        // type-ref: androidx.collection.ArraySet
        // type-ref: java.lang.Object
        // field-ref: androidx.appcompat.app.AppCompatDelegate->sActivityDelegates:androidx.collection.ArraySet
        // field-ref: androidx.appcompat.app.AppCompatDelegate->sActivityDelegatesLock:java.lang.Object
        // invoke: androidx.collection.ArraySet.<init>():void
        // invoke: java.lang.Object.<init>():void
    }
    <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    static addActiveDelegate(androidx.appcompat.app.AppCompatDelegate):void {
        // registers=4, insnsUnits=21, instructions=12, tries=1
        // type-ref: java.lang.ref.WeakReference
        // field-ref: androidx.appcompat.app.AppCompatDelegate->sActivityDelegatesLock:java.lang.Object
        // field-ref: androidx.appcompat.app.AppCompatDelegate->sActivityDelegates:androidx.collection.ArraySet
        // invoke: androidx.appcompat.app.AppCompatDelegate.removeDelegateFromActives(androidx.appcompat.app.AppCompatDelegate):void
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
        // invoke: androidx.collection.ArraySet.add(java.lang.Object):boolean
    }
    private static applyDayNightToActiveDelegates():void {
        // registers=3, insnsUnits=40, instructions=24, tries=1
        // type-ref: java.lang.ref.WeakReference
        // type-ref: androidx.appcompat.app.AppCompatDelegate
        // field-ref: androidx.appcompat.app.AppCompatDelegate->sActivityDelegatesLock:java.lang.Object
        // field-ref: androidx.appcompat.app.AppCompatDelegate->sActivityDelegates:androidx.collection.ArraySet
        // invoke: androidx.collection.ArraySet.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: androidx.appcompat.app.AppCompatDelegate.applyDayNight():boolean
    }
    public static create(android.app.Activity, androidx.appcompat.app.AppCompatCallback):androidx.appcompat.app.AppCompatDelegate {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: androidx.appcompat.app.AppCompatDelegateImpl
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.<init>(android.app.Activity, androidx.appcompat.app.AppCompatCallback):void
    }
    public static create(android.app.Dialog, androidx.appcompat.app.AppCompatCallback):androidx.appcompat.app.AppCompatDelegate {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: androidx.appcompat.app.AppCompatDelegateImpl
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.<init>(android.app.Dialog, androidx.appcompat.app.AppCompatCallback):void
    }
    public static create(android.content.Context, android.app.Activity, androidx.appcompat.app.AppCompatCallback):androidx.appcompat.app.AppCompatDelegate {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // type-ref: androidx.appcompat.app.AppCompatDelegateImpl
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.<init>(android.content.Context, android.app.Activity, androidx.appcompat.app.AppCompatCallback):void
    }
    public static create(android.content.Context, android.view.Window, androidx.appcompat.app.AppCompatCallback):androidx.appcompat.app.AppCompatDelegate {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // type-ref: androidx.appcompat.app.AppCompatDelegateImpl
        // invoke: androidx.appcompat.app.AppCompatDelegateImpl.<init>(android.content.Context, android.view.Window, androidx.appcompat.app.AppCompatCallback):void
    }
    public static getDefaultNightMode():int {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.app.AppCompatDelegate->sDefaultNightMode:int
    }
    public static isCompatVectorFromResourcesEnabled():boolean {
        // registers=1, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.widget.VectorEnabledTintResources.isCompatVectorFromResourcesEnabled():boolean
    }
    static removeActivityDelegate(androidx.appcompat.app.AppCompatDelegate):void {
        // registers=2, insnsUnits=11, instructions=8, tries=1
        // field-ref: androidx.appcompat.app.AppCompatDelegate->sActivityDelegatesLock:java.lang.Object
        // invoke: androidx.appcompat.app.AppCompatDelegate.removeDelegateFromActives(androidx.appcompat.app.AppCompatDelegate):void
    }
    private static removeDelegateFromActives(androidx.appcompat.app.AppCompatDelegate):void {
        // registers=4, insnsUnits=42, instructions=25, tries=1
        // type-ref: java.lang.ref.WeakReference
        // type-ref: androidx.appcompat.app.AppCompatDelegate
        // field-ref: androidx.appcompat.app.AppCompatDelegate->sActivityDelegatesLock:java.lang.Object
        // field-ref: androidx.appcompat.app.AppCompatDelegate->sActivityDelegates:androidx.collection.ArraySet
        // invoke: androidx.collection.ArraySet.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: java.util.Iterator.remove():void
    }
    public static setCompatVectorFromResourcesEnabled(boolean):void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.appcompat.widget.VectorEnabledTintResources.setCompatVectorFromResourcesEnabled(boolean):void
    }
    public static setDefaultNightMode(int):void {
        // registers=2, insnsUnits=32, instructions=18, tries=0
        // const-string: "AppCompatDelegate"
        // const-string: "setDefaultNightMode() called with an unknown mode"
        // field-ref: androidx.appcompat.app.AppCompatDelegate->sDefaultNightMode:int
        // field-ref: androidx.appcompat.app.AppCompatDelegate->sDefaultNightMode:int
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: androidx.appcompat.app.AppCompatDelegate.applyDayNightToActiveDelegates():void
    }
    public abstract addContentView(android.view.View, android.view.ViewGroup$LayoutParams):void {
    }
    public abstract applyDayNight():boolean {
    }
    public attachBaseContext(android.content.Context):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public attachBaseContext2(android.content.Context):android.content.Context {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.appcompat.app.AppCompatDelegate.attachBaseContext(android.content.Context):void
    }
    public abstract createView(android.view.View, java.lang.String, android.content.Context, android.util.AttributeSet):android.view.View {
    }
    public abstract findViewById(int):android.view.View {
    }
    public abstract getDrawerToggleDelegate():androidx.appcompat.app.ActionBarDrawerToggle$Delegate {
    }
    public getLocalNightMode():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
    }
    public abstract getMenuInflater():android.view.MenuInflater {
    }
    public abstract getSupportActionBar():androidx.appcompat.app.ActionBar {
    }
    public abstract hasWindowFeature(int):boolean {
    }
    public abstract installViewFactory():void {
    }
    public abstract invalidateOptionsMenu():void {
    }
    public abstract isHandleNativeActionModesEnabled():boolean {
    }
    public abstract onConfigurationChanged(android.content.res.Configuration):void {
    }
    public abstract onCreate(android.os.Bundle):void {
    }
    public abstract onDestroy():void {
    }
    public abstract onPostCreate(android.os.Bundle):void {
    }
    public abstract onPostResume():void {
    }
    public abstract onSaveInstanceState(android.os.Bundle):void {
    }
    public abstract onStart():void {
    }
    public abstract onStop():void {
    }
    public abstract requestWindowFeature(int):boolean {
    }
    public abstract setContentView(int):void {
    }
    public abstract setContentView(android.view.View):void {
    }
    public abstract setContentView(android.view.View, android.view.ViewGroup$LayoutParams):void {
    }
    public abstract setHandleNativeActionModesEnabled(boolean):void {
    }
    public abstract setLocalNightMode(int):void {
    }
    public abstract setSupportActionBar(androidx.appcompat.widget.Toolbar):void {
    }
    public setTheme(int):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public abstract setTitle(java.lang.CharSequence):void {
    }
    public abstract startSupportActionMode(androidx.appcompat.view.ActionMode$Callback):androidx.appcompat.view.ActionMode {
    }
}
