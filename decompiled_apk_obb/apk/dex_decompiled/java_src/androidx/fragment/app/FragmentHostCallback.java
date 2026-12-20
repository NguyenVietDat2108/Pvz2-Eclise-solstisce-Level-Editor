package androidx.fragment.app;
// SourceFile: FragmentHostCallback.java from classes.dex
public abstract class FragmentHostCallback extends androidx.fragment.app.FragmentContainer {
    private final android.app.Activity mActivity;
    private final android.content.Context mContext;
    final androidx.fragment.app.FragmentManager mFragmentManager;
    private final android.os.Handler mHandler;
    private final int mWindowAnimations;

    <init>(android.app.Activity, android.content.Context, android.os.Handler, int):void {
        // registers=6, insnsUnits=35, instructions=17, tries=0
        // const-string: "context == null"
        // const-string: "handler == null"
        // type-ref: androidx.fragment.app.FragmentManagerImpl
        // type-ref: android.content.Context
        // type-ref: android.os.Handler
        // field-ref: androidx.fragment.app.FragmentHostCallback->mFragmentManager:androidx.fragment.app.FragmentManager
        // field-ref: androidx.fragment.app.FragmentHostCallback->mActivity:android.app.Activity
        // field-ref: androidx.fragment.app.FragmentHostCallback->mContext:android.content.Context
        // field-ref: androidx.fragment.app.FragmentHostCallback->mHandler:android.os.Handler
        // field-ref: androidx.fragment.app.FragmentHostCallback->mWindowAnimations:int
        // invoke: androidx.fragment.app.FragmentContainer.<init>():void
        // invoke: androidx.fragment.app.FragmentManagerImpl.<init>():void
        // invoke: androidx.core.util.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: androidx.core.util.Preconditions.checkNotNull(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public <init>(android.content.Context, android.os.Handler, int):void {
        // registers=5, insnsUnits=13, instructions=8, tries=0
        // type-ref: android.app.Activity
        // type-ref: android.app.Activity
        // invoke: androidx.fragment.app.FragmentHostCallback.<init>(android.app.Activity, android.content.Context, android.os.Handler, int):void
    }
    <init>(androidx.fragment.app.FragmentActivity):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // type-ref: android.os.Handler
        // invoke: android.os.Handler.<init>():void
        // invoke: androidx.fragment.app.FragmentHostCallback.<init>(android.app.Activity, android.content.Context, android.os.Handler, int):void
    }
    getActivity():android.app.Activity {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.fragment.app.FragmentHostCallback->mActivity:android.app.Activity
    }
    getContext():android.content.Context {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.fragment.app.FragmentHostCallback->mContext:android.content.Context
    }
    public getHandler():android.os.Handler {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.fragment.app.FragmentHostCallback->mHandler:android.os.Handler
    }
    public onDump(java.lang.String, java.io.FileDescriptor, java.io.PrintWriter, java.lang.String[]):void {
        // registers=5, insnsUnits=1, instructions=1, tries=0
    }
    public onFindViewById(int):android.view.View {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public abstract onGetHost():java.lang.Object {
    }
    public onGetLayoutInflater():android.view.LayoutInflater {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.fragment.app.FragmentHostCallback->mContext:android.content.Context
        // invoke: android.view.LayoutInflater.from(android.content.Context):android.view.LayoutInflater
    }
    public onGetWindowAnimations():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.fragment.app.FragmentHostCallback->mWindowAnimations:int
    }
    public onHasView():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public onHasWindowAnimations():boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public onRequestPermissionsFromFragment(androidx.fragment.app.Fragment, java.lang.String[], int):void {
        // registers=4, insnsUnits=1, instructions=1, tries=0
    }
    public onShouldSaveFragmentState(androidx.fragment.app.Fragment):boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public onShouldShowRequestPermissionRationale(java.lang.String):boolean {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public onStartActivityFromFragment(androidx.fragment.app.Fragment, android.content.Intent, int):void {
        // registers=5, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.fragment.app.FragmentHostCallback.onStartActivityFromFragment(androidx.fragment.app.Fragment, android.content.Intent, int, android.os.Bundle):void
    }
    public onStartActivityFromFragment(androidx.fragment.app.Fragment, android.content.Intent, int, android.os.Bundle):void {
        // registers=5, insnsUnits=17, instructions=9, tries=0
        // const-string: "Starting activity with a requestCode requires a FragmentActivity host"
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.fragment.app.FragmentHostCallback->mContext:android.content.Context
        // invoke: androidx.core.content.ContextCompat.startActivity(android.content.Context, android.content.Intent, android.os.Bundle):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public onStartIntentSenderFromFragment(androidx.fragment.app.Fragment, android.content.IntentSender, int, android.content.Intent, int, int, int, android.os.Bundle):void {
        // registers=18, insnsUnits=29, instructions=19, tries=0
        // const-string: "Starting intent sender with a requestCode requires a FragmentActivity host"
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.fragment.app.FragmentHostCallback->mActivity:android.app.Activity
        // invoke: androidx.core.app.ActivityCompat.startIntentSenderForResult(android.app.Activity, android.content.IntentSender, int, android.content.Intent, int, int, int, android.os.Bundle):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public onSupportInvalidateOptionsMenu():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
}
