package androidx.appcompat.app;
// SourceFile: AppCompatActivity.java from classes.dex
public class AppCompatActivity extends androidx.fragment.app.FragmentActivity implements androidx.appcompat.app.AppCompatCallback, androidx.core.app.TaskStackBuilder$SupportParentable, androidx.appcompat.app.ActionBarDrawerToggle$DelegateProvider {
    private androidx.appcompat.app.AppCompatDelegate mDelegate;
    private android.content.res.Resources mResources;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.fragment.app.FragmentActivity.<init>():void
    }
    public <init>(int):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.fragment.app.FragmentActivity.<init>(int):void
    }
    private performMenuItemShortcut(android.view.KeyEvent):boolean {
        // registers=4, insnsUnits=64, instructions=34, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.view.KeyEvent.isCtrlPressed():boolean
        // invoke: android.view.KeyEvent.getMetaState():int
        // invoke: android.view.KeyEvent.metaStateHasNoModifiers(int):boolean
        // invoke: android.view.KeyEvent.getRepeatCount():int
        // invoke: android.view.KeyEvent.getKeyCode():int
        // invoke: android.view.KeyEvent.isModifierKey(int):boolean
        // invoke: androidx.appcompat.app.AppCompatActivity.getWindow():android.view.Window
        // invoke: android.view.Window.getDecorView():android.view.View
        // invoke: android.view.Window.getDecorView():android.view.View
        // invoke: android.view.View.dispatchKeyShortcutEvent(android.view.KeyEvent):boolean
    }
    public addContentView(android.view.View, android.view.ViewGroup$LayoutParams):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // invoke: androidx.appcompat.app.AppCompatActivity.getDelegate():androidx.appcompat.app.AppCompatDelegate
        // invoke: androidx.appcompat.app.AppCompatDelegate.addContentView(android.view.View, android.view.ViewGroup$LayoutParams):void
    }
    protected attachBaseContext(android.content.Context):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // invoke: androidx.appcompat.app.AppCompatActivity.getDelegate():androidx.appcompat.app.AppCompatDelegate
        // invoke: androidx.appcompat.app.AppCompatDelegate.attachBaseContext2(android.content.Context):android.content.Context
        // invoke: androidx.fragment.app.FragmentActivity.attachBaseContext(android.content.Context):void
    }
    public closeOptionsMenu():void {
        // registers=4, insnsUnits=27, instructions=14, tries=0
        // invoke: androidx.appcompat.app.AppCompatActivity.getSupportActionBar():androidx.appcompat.app.ActionBar
        // invoke: androidx.appcompat.app.AppCompatActivity.getWindow():android.view.Window
        // invoke: android.view.Window.hasFeature(int):boolean
        // invoke: androidx.appcompat.app.ActionBar.closeOptionsMenu():boolean
        // invoke: androidx.fragment.app.FragmentActivity.closeOptionsMenu():void
    }
    public dispatchKeyEvent(android.view.KeyEvent):boolean {
        // registers=5, insnsUnits=27, instructions=15, tries=0
        // invoke: android.view.KeyEvent.getKeyCode():int
        // invoke: androidx.appcompat.app.AppCompatActivity.getSupportActionBar():androidx.appcompat.app.ActionBar
        // invoke: androidx.appcompat.app.ActionBar.onMenuKeyEvent(android.view.KeyEvent):boolean
        // invoke: androidx.fragment.app.FragmentActivity.dispatchKeyEvent(android.view.KeyEvent):boolean
    }
    public findViewById(int):android.view.View {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // invoke: androidx.appcompat.app.AppCompatActivity.getDelegate():androidx.appcompat.app.AppCompatDelegate
        // invoke: androidx.appcompat.app.AppCompatDelegate.findViewById(int):android.view.View
    }
    public getDelegate():androidx.appcompat.app.AppCompatDelegate {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // field-ref: androidx.appcompat.app.AppCompatActivity->mDelegate:androidx.appcompat.app.AppCompatDelegate
        // field-ref: androidx.appcompat.app.AppCompatActivity->mDelegate:androidx.appcompat.app.AppCompatDelegate
        // field-ref: androidx.appcompat.app.AppCompatActivity->mDelegate:androidx.appcompat.app.AppCompatDelegate
        // invoke: androidx.appcompat.app.AppCompatDelegate.create(android.app.Activity, androidx.appcompat.app.AppCompatCallback):androidx.appcompat.app.AppCompatDelegate
    }
    public getDrawerToggleDelegate():androidx.appcompat.app.ActionBarDrawerToggle$Delegate {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: androidx.appcompat.app.AppCompatActivity.getDelegate():androidx.appcompat.app.AppCompatDelegate
        // invoke: androidx.appcompat.app.AppCompatDelegate.getDrawerToggleDelegate():androidx.appcompat.app.ActionBarDrawerToggle$Delegate
    }
    public getMenuInflater():android.view.MenuInflater {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: androidx.appcompat.app.AppCompatActivity.getDelegate():androidx.appcompat.app.AppCompatDelegate
        // invoke: androidx.appcompat.app.AppCompatDelegate.getMenuInflater():android.view.MenuInflater
    }
    public getResources():android.content.res.Resources {
        // registers=3, insnsUnits=30, instructions=15, tries=0
        // type-ref: androidx.appcompat.widget.VectorEnabledTintResources
        // field-ref: androidx.appcompat.app.AppCompatActivity->mResources:android.content.res.Resources
        // field-ref: androidx.appcompat.app.AppCompatActivity->mResources:android.content.res.Resources
        // field-ref: androidx.appcompat.app.AppCompatActivity->mResources:android.content.res.Resources
        // invoke: androidx.appcompat.widget.VectorEnabledTintResources.shouldBeUsed():boolean
        // invoke: androidx.fragment.app.FragmentActivity.getResources():android.content.res.Resources
        // invoke: androidx.appcompat.widget.VectorEnabledTintResources.<init>(android.content.Context, android.content.res.Resources):void
        // invoke: androidx.fragment.app.FragmentActivity.getResources():android.content.res.Resources
    }
    public getSupportActionBar():androidx.appcompat.app.ActionBar {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: androidx.appcompat.app.AppCompatActivity.getDelegate():androidx.appcompat.app.AppCompatDelegate
        // invoke: androidx.appcompat.app.AppCompatDelegate.getSupportActionBar():androidx.appcompat.app.ActionBar
    }
    public getSupportParentActivityIntent():android.content.Intent {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.core.app.NavUtils.getParentActivityIntent(android.app.Activity):android.content.Intent
    }
    public invalidateOptionsMenu():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // invoke: androidx.appcompat.app.AppCompatActivity.getDelegate():androidx.appcompat.app.AppCompatDelegate
        // invoke: androidx.appcompat.app.AppCompatDelegate.invalidateOptionsMenu():void
    }
    public onConfigurationChanged(android.content.res.Configuration):void {
        // registers=4, insnsUnits=28, instructions=13, tries=0
        // field-ref: androidx.appcompat.app.AppCompatActivity->mResources:android.content.res.Resources
        // field-ref: androidx.appcompat.app.AppCompatActivity->mResources:android.content.res.Resources
        // invoke: androidx.fragment.app.FragmentActivity.onConfigurationChanged(android.content.res.Configuration):void
        // invoke: androidx.fragment.app.FragmentActivity.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
        // invoke: android.content.res.Resources.updateConfiguration(android.content.res.Configuration, android.util.DisplayMetrics):void
        // invoke: androidx.appcompat.app.AppCompatActivity.getDelegate():androidx.appcompat.app.AppCompatDelegate
        // invoke: androidx.appcompat.app.AppCompatDelegate.onConfigurationChanged(android.content.res.Configuration):void
    }
    public onContentChanged():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.appcompat.app.AppCompatActivity.onSupportContentChanged():void
    }
    protected onCreate(android.os.Bundle):void {
        // registers=3, insnsUnits=14, instructions=6, tries=0
        // invoke: androidx.appcompat.app.AppCompatActivity.getDelegate():androidx.appcompat.app.AppCompatDelegate
        // invoke: androidx.appcompat.app.AppCompatDelegate.installViewFactory():void
        // invoke: androidx.appcompat.app.AppCompatDelegate.onCreate(android.os.Bundle):void
        // invoke: androidx.fragment.app.FragmentActivity.onCreate(android.os.Bundle):void
    }
    public onCreateSupportNavigateUpTaskStack(androidx.core.app.TaskStackBuilder):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.core.app.TaskStackBuilder.addParentStack(android.app.Activity):androidx.core.app.TaskStackBuilder
    }
    protected onDestroy():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // invoke: androidx.fragment.app.FragmentActivity.onDestroy():void
        // invoke: androidx.appcompat.app.AppCompatActivity.getDelegate():androidx.appcompat.app.AppCompatDelegate
        // invoke: androidx.appcompat.app.AppCompatDelegate.onDestroy():void
    }
    public onKeyDown(int, android.view.KeyEvent):boolean {
        // registers=4, insnsUnits=13, instructions=8, tries=0
        // invoke: androidx.appcompat.app.AppCompatActivity.performMenuItemShortcut(android.view.KeyEvent):boolean
        // invoke: androidx.fragment.app.FragmentActivity.onKeyDown(int, android.view.KeyEvent):boolean
    }
    public final onMenuItemSelected(int, android.view.MenuItem):boolean {
        // registers=4, insnsUnits=38, instructions=21, tries=0
        // invoke: androidx.fragment.app.FragmentActivity.onMenuItemSelected(int, android.view.MenuItem):boolean
        // invoke: androidx.appcompat.app.AppCompatActivity.getSupportActionBar():androidx.appcompat.app.ActionBar
        // invoke: android.view.MenuItem.getItemId():int
        // invoke: androidx.appcompat.app.ActionBar.getDisplayOptions():int
        // invoke: androidx.appcompat.app.AppCompatActivity.onSupportNavigateUp():boolean
    }
    public onMenuOpened(int, android.view.Menu):boolean {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.fragment.app.FragmentActivity.onMenuOpened(int, android.view.Menu):boolean
    }
    protected onNightModeChanged(int):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onPanelClosed(int, android.view.Menu):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.fragment.app.FragmentActivity.onPanelClosed(int, android.view.Menu):void
    }
    protected onPostCreate(android.os.Bundle):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // invoke: androidx.fragment.app.FragmentActivity.onPostCreate(android.os.Bundle):void
        // invoke: androidx.appcompat.app.AppCompatActivity.getDelegate():androidx.appcompat.app.AppCompatDelegate
        // invoke: androidx.appcompat.app.AppCompatDelegate.onPostCreate(android.os.Bundle):void
    }
    protected onPostResume():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // invoke: androidx.fragment.app.FragmentActivity.onPostResume():void
        // invoke: androidx.appcompat.app.AppCompatActivity.getDelegate():androidx.appcompat.app.AppCompatDelegate
        // invoke: androidx.appcompat.app.AppCompatDelegate.onPostResume():void
    }
    public onPrepareSupportNavigateUpTaskStack(androidx.core.app.TaskStackBuilder):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    protected onSaveInstanceState(android.os.Bundle):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // invoke: androidx.fragment.app.FragmentActivity.onSaveInstanceState(android.os.Bundle):void
        // invoke: androidx.appcompat.app.AppCompatActivity.getDelegate():androidx.appcompat.app.AppCompatDelegate
        // invoke: androidx.appcompat.app.AppCompatDelegate.onSaveInstanceState(android.os.Bundle):void
    }
    protected onStart():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // invoke: androidx.fragment.app.FragmentActivity.onStart():void
        // invoke: androidx.appcompat.app.AppCompatActivity.getDelegate():androidx.appcompat.app.AppCompatDelegate
        // invoke: androidx.appcompat.app.AppCompatDelegate.onStart():void
    }
    protected onStop():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // invoke: androidx.fragment.app.FragmentActivity.onStop():void
        // invoke: androidx.appcompat.app.AppCompatActivity.getDelegate():androidx.appcompat.app.AppCompatDelegate
        // invoke: androidx.appcompat.app.AppCompatDelegate.onStop():void
    }
    public onSupportActionModeFinished(androidx.appcompat.view.ActionMode):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onSupportActionModeStarted(androidx.appcompat.view.ActionMode):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onSupportContentChanged():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    public onSupportNavigateUp():boolean {
        // registers=3, insnsUnits=40, instructions=20, tries=1
        // invoke: androidx.appcompat.app.AppCompatActivity.getSupportParentActivityIntent():android.content.Intent
        // invoke: androidx.appcompat.app.AppCompatActivity.supportShouldUpRecreateTask(android.content.Intent):boolean
        // invoke: androidx.core.app.TaskStackBuilder.create(android.content.Context):androidx.core.app.TaskStackBuilder
        // invoke: androidx.appcompat.app.AppCompatActivity.onCreateSupportNavigateUpTaskStack(androidx.core.app.TaskStackBuilder):void
        // invoke: androidx.appcompat.app.AppCompatActivity.onPrepareSupportNavigateUpTaskStack(androidx.core.app.TaskStackBuilder):void
        // invoke: androidx.core.app.TaskStackBuilder.startActivities():void
        // invoke: androidx.core.app.ActivityCompat.finishAffinity(android.app.Activity):void
        // invoke: androidx.appcompat.app.AppCompatActivity.finish():void
        // invoke: androidx.appcompat.app.AppCompatActivity.supportNavigateUpTo(android.content.Intent):void
    }
    protected onTitleChanged(java.lang.CharSequence, int):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // invoke: androidx.fragment.app.FragmentActivity.onTitleChanged(java.lang.CharSequence, int):void
        // invoke: androidx.appcompat.app.AppCompatActivity.getDelegate():androidx.appcompat.app.AppCompatDelegate
        // invoke: androidx.appcompat.app.AppCompatDelegate.setTitle(java.lang.CharSequence):void
    }
    public onWindowStartingSupportActionMode(androidx.appcompat.view.ActionMode$Callback):androidx.appcompat.view.ActionMode {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public openOptionsMenu():void {
        // registers=4, insnsUnits=27, instructions=14, tries=0
        // invoke: androidx.appcompat.app.AppCompatActivity.getSupportActionBar():androidx.appcompat.app.ActionBar
        // invoke: androidx.appcompat.app.AppCompatActivity.getWindow():android.view.Window
        // invoke: android.view.Window.hasFeature(int):boolean
        // invoke: androidx.appcompat.app.ActionBar.openOptionsMenu():boolean
        // invoke: androidx.fragment.app.FragmentActivity.openOptionsMenu():void
    }
    public setContentView(int):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // invoke: androidx.appcompat.app.AppCompatActivity.getDelegate():androidx.appcompat.app.AppCompatDelegate
        // invoke: androidx.appcompat.app.AppCompatDelegate.setContentView(int):void
    }
    public setContentView(android.view.View):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // invoke: androidx.appcompat.app.AppCompatActivity.getDelegate():androidx.appcompat.app.AppCompatDelegate
        // invoke: androidx.appcompat.app.AppCompatDelegate.setContentView(android.view.View):void
    }
    public setContentView(android.view.View, android.view.ViewGroup$LayoutParams):void {
        // registers=4, insnsUnits=8, instructions=4, tries=0
        // invoke: androidx.appcompat.app.AppCompatActivity.getDelegate():androidx.appcompat.app.AppCompatDelegate
        // invoke: androidx.appcompat.app.AppCompatDelegate.setContentView(android.view.View, android.view.ViewGroup$LayoutParams):void
    }
    public setSupportActionBar(androidx.appcompat.widget.Toolbar):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // invoke: androidx.appcompat.app.AppCompatActivity.getDelegate():androidx.appcompat.app.AppCompatDelegate
        // invoke: androidx.appcompat.app.AppCompatDelegate.setSupportActionBar(androidx.appcompat.widget.Toolbar):void
    }
    public setSupportProgress(int):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public setSupportProgressBarIndeterminate(boolean):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public setSupportProgressBarIndeterminateVisibility(boolean):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public setSupportProgressBarVisibility(boolean):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public setTheme(int):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // invoke: androidx.fragment.app.FragmentActivity.setTheme(int):void
        // invoke: androidx.appcompat.app.AppCompatActivity.getDelegate():androidx.appcompat.app.AppCompatDelegate
        // invoke: androidx.appcompat.app.AppCompatDelegate.setTheme(int):void
    }
    public startSupportActionMode(androidx.appcompat.view.ActionMode$Callback):androidx.appcompat.view.ActionMode {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // invoke: androidx.appcompat.app.AppCompatActivity.getDelegate():androidx.appcompat.app.AppCompatDelegate
        // invoke: androidx.appcompat.app.AppCompatDelegate.startSupportActionMode(androidx.appcompat.view.ActionMode$Callback):androidx.appcompat.view.ActionMode
    }
    public supportInvalidateOptionsMenu():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // invoke: androidx.appcompat.app.AppCompatActivity.getDelegate():androidx.appcompat.app.AppCompatDelegate
        // invoke: androidx.appcompat.app.AppCompatDelegate.invalidateOptionsMenu():void
    }
    public supportNavigateUpTo(android.content.Intent):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.core.app.NavUtils.navigateUpTo(android.app.Activity, android.content.Intent):void
    }
    public supportRequestWindowFeature(int):boolean {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // invoke: androidx.appcompat.app.AppCompatActivity.getDelegate():androidx.appcompat.app.AppCompatDelegate
        // invoke: androidx.appcompat.app.AppCompatDelegate.requestWindowFeature(int):boolean
    }
    public supportShouldUpRecreateTask(android.content.Intent):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.core.app.NavUtils.shouldUpRecreateTask(android.app.Activity, android.content.Intent):boolean
    }
}
