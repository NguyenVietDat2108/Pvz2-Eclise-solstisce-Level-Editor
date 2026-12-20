package androidx.fragment.app;
// SourceFile: DialogFragment.java from classes.dex
public class DialogFragment extends androidx.fragment.app.Fragment implements android.content.DialogInterface$OnCancelListener, android.content.DialogInterface$OnDismissListener {
    private static final java.lang.String SAVED_BACK_STACK_ID;
    private static final java.lang.String SAVED_CANCELABLE;
    private static final java.lang.String SAVED_DIALOG_STATE_TAG;
    private static final java.lang.String SAVED_INTERNAL_DIALOG_SHOWING;
    private static final java.lang.String SAVED_SHOWS_DIALOG;
    private static final java.lang.String SAVED_STYLE;
    private static final java.lang.String SAVED_THEME;
    public static final int STYLE_NORMAL;
    public static final int STYLE_NO_FRAME;
    public static final int STYLE_NO_INPUT;
    public static final int STYLE_NO_TITLE;
    private int mBackStackId;
    private boolean mCancelable;
    private boolean mCreatingDialog;
    private android.app.Dialog mDialog;
    private boolean mDialogCreated;
    private java.lang.Runnable mDismissRunnable;
    private boolean mDismissed;
    private android.os.Handler mHandler;
    private androidx.lifecycle.Observer mObserver;
    private android.content.DialogInterface$OnCancelListener mOnCancelListener;
    private android.content.DialogInterface$OnDismissListener mOnDismissListener;
    private boolean mShownByMe;
    private boolean mShowsDialog;
    private int mStyle;
    private int mTheme;
    private boolean mViewDestroyed;

    public <init>():void {
        // registers=3, insnsUnits=47, instructions=23, tries=0
        // type-ref: androidx.fragment.app.DialogFragment$1
        // type-ref: androidx.fragment.app.DialogFragment$2
        // type-ref: androidx.fragment.app.DialogFragment$3
        // type-ref: androidx.fragment.app.DialogFragment$4
        // field-ref: androidx.fragment.app.DialogFragment->mDismissRunnable:java.lang.Runnable
        // field-ref: androidx.fragment.app.DialogFragment->mOnCancelListener:android.content.DialogInterface$OnCancelListener
        // field-ref: androidx.fragment.app.DialogFragment->mOnDismissListener:android.content.DialogInterface$OnDismissListener
        // field-ref: androidx.fragment.app.DialogFragment->mStyle:int
        // field-ref: androidx.fragment.app.DialogFragment->mTheme:int
        // field-ref: androidx.fragment.app.DialogFragment->mCancelable:boolean
        // field-ref: androidx.fragment.app.DialogFragment->mShowsDialog:boolean
        // field-ref: androidx.fragment.app.DialogFragment->mBackStackId:int
        // field-ref: androidx.fragment.app.DialogFragment->mObserver:androidx.lifecycle.Observer
        // field-ref: androidx.fragment.app.DialogFragment->mDialogCreated:boolean
        // invoke: androidx.fragment.app.Fragment.<init>():void
        // invoke: androidx.fragment.app.DialogFragment$1.<init>(androidx.fragment.app.DialogFragment):void
        // invoke: androidx.fragment.app.DialogFragment$2.<init>(androidx.fragment.app.DialogFragment):void
        // invoke: androidx.fragment.app.DialogFragment$3.<init>(androidx.fragment.app.DialogFragment):void
        // invoke: androidx.fragment.app.DialogFragment$4.<init>(androidx.fragment.app.DialogFragment):void
    }
    public <init>(int):void {
        // registers=3, insnsUnits=47, instructions=23, tries=0
        // type-ref: androidx.fragment.app.DialogFragment$1
        // type-ref: androidx.fragment.app.DialogFragment$2
        // type-ref: androidx.fragment.app.DialogFragment$3
        // type-ref: androidx.fragment.app.DialogFragment$4
        // field-ref: androidx.fragment.app.DialogFragment->mDismissRunnable:java.lang.Runnable
        // field-ref: androidx.fragment.app.DialogFragment->mOnCancelListener:android.content.DialogInterface$OnCancelListener
        // field-ref: androidx.fragment.app.DialogFragment->mOnDismissListener:android.content.DialogInterface$OnDismissListener
        // field-ref: androidx.fragment.app.DialogFragment->mStyle:int
        // field-ref: androidx.fragment.app.DialogFragment->mTheme:int
        // field-ref: androidx.fragment.app.DialogFragment->mCancelable:boolean
        // field-ref: androidx.fragment.app.DialogFragment->mShowsDialog:boolean
        // field-ref: androidx.fragment.app.DialogFragment->mBackStackId:int
        // field-ref: androidx.fragment.app.DialogFragment->mObserver:androidx.lifecycle.Observer
        // field-ref: androidx.fragment.app.DialogFragment->mDialogCreated:boolean
        // invoke: androidx.fragment.app.Fragment.<init>(int):void
        // invoke: androidx.fragment.app.DialogFragment$1.<init>(androidx.fragment.app.DialogFragment):void
        // invoke: androidx.fragment.app.DialogFragment$2.<init>(androidx.fragment.app.DialogFragment):void
        // invoke: androidx.fragment.app.DialogFragment$3.<init>(androidx.fragment.app.DialogFragment):void
        // invoke: androidx.fragment.app.DialogFragment$4.<init>(androidx.fragment.app.DialogFragment):void
    }
    static access$000(androidx.fragment.app.DialogFragment):android.app.Dialog {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.fragment.app.DialogFragment->mDialog:android.app.Dialog
    }
    static access$100(androidx.fragment.app.DialogFragment):android.content.DialogInterface$OnDismissListener {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.fragment.app.DialogFragment->mOnDismissListener:android.content.DialogInterface$OnDismissListener
    }
    static access$200(androidx.fragment.app.DialogFragment):boolean {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.fragment.app.DialogFragment->mShowsDialog:boolean
    }
    private dismissInternal(boolean, boolean):void {
        // registers=6, insnsUnits=94, instructions=47, tries=0
        // field-ref: androidx.fragment.app.DialogFragment->mDismissed:boolean
        // field-ref: androidx.fragment.app.DialogFragment->mDismissed:boolean
        // field-ref: androidx.fragment.app.DialogFragment->mShownByMe:boolean
        // field-ref: androidx.fragment.app.DialogFragment->mDialog:android.app.Dialog
        // field-ref: androidx.fragment.app.DialogFragment->mDialog:android.app.Dialog
        // field-ref: androidx.fragment.app.DialogFragment->mHandler:android.os.Handler
        // field-ref: androidx.fragment.app.DialogFragment->mDialog:android.app.Dialog
        // field-ref: androidx.fragment.app.DialogFragment->mHandler:android.os.Handler
        // field-ref: androidx.fragment.app.DialogFragment->mDismissRunnable:java.lang.Runnable
        // field-ref: androidx.fragment.app.DialogFragment->mViewDestroyed:boolean
        // field-ref: androidx.fragment.app.DialogFragment->mBackStackId:int
        // field-ref: androidx.fragment.app.DialogFragment->mBackStackId:int
        // field-ref: androidx.fragment.app.DialogFragment->mBackStackId:int
        // invoke: android.app.Dialog.setOnDismissListener(android.content.DialogInterface$OnDismissListener):void
        // invoke: android.app.Dialog.dismiss():void
        // invoke: android.os.Looper.myLooper():android.os.Looper
        // invoke: android.os.Handler.getLooper():android.os.Looper
        // invoke: androidx.fragment.app.DialogFragment.onDismiss(android.content.DialogInterface):void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
        // invoke: androidx.fragment.app.DialogFragment.getParentFragmentManager():androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.FragmentManager.popBackStack(int, int, boolean):void
        // invoke: androidx.fragment.app.DialogFragment.getParentFragmentManager():androidx.fragment.app.FragmentManager
        // invoke: androidx.fragment.app.FragmentManager.beginTransaction():androidx.fragment.app.FragmentTransaction
        // invoke: androidx.fragment.app.FragmentTransaction.setReorderingAllowed(boolean):androidx.fragment.app.FragmentTransaction
        // invoke: androidx.fragment.app.FragmentTransaction.remove(androidx.fragment.app.Fragment):androidx.fragment.app.FragmentTransaction
        // invoke: androidx.fragment.app.FragmentTransaction.commitAllowingStateLoss():int
        // invoke: androidx.fragment.app.FragmentTransaction.commit():int
    }
    private prepareDialog(android.os.Bundle):void {
        // registers=5, insnsUnits=78, instructions=41, tries=1
        // type-ref: android.app.Activity
        // type-ref: android.app.Activity
        // field-ref: androidx.fragment.app.DialogFragment->mShowsDialog:boolean
        // field-ref: androidx.fragment.app.DialogFragment->mDialogCreated:boolean
        // field-ref: androidx.fragment.app.DialogFragment->mCreatingDialog:boolean
        // field-ref: androidx.fragment.app.DialogFragment->mDialog:android.app.Dialog
        // field-ref: androidx.fragment.app.DialogFragment->mShowsDialog:boolean
        // field-ref: androidx.fragment.app.DialogFragment->mStyle:int
        // field-ref: androidx.fragment.app.DialogFragment->mDialog:android.app.Dialog
        // field-ref: androidx.fragment.app.DialogFragment->mDialog:android.app.Dialog
        // field-ref: androidx.fragment.app.DialogFragment->mCancelable:boolean
        // field-ref: androidx.fragment.app.DialogFragment->mDialog:android.app.Dialog
        // field-ref: androidx.fragment.app.DialogFragment->mOnCancelListener:android.content.DialogInterface$OnCancelListener
        // field-ref: androidx.fragment.app.DialogFragment->mDialog:android.app.Dialog
        // field-ref: androidx.fragment.app.DialogFragment->mOnDismissListener:android.content.DialogInterface$OnDismissListener
        // field-ref: androidx.fragment.app.DialogFragment->mDialogCreated:boolean
        // field-ref: androidx.fragment.app.DialogFragment->mDialog:android.app.Dialog
        // field-ref: androidx.fragment.app.DialogFragment->mCreatingDialog:boolean
        // field-ref: androidx.fragment.app.DialogFragment->mCreatingDialog:boolean
        // invoke: androidx.fragment.app.DialogFragment.onCreateDialog(android.os.Bundle):android.app.Dialog
        // invoke: androidx.fragment.app.DialogFragment.setupDialog(android.app.Dialog, int):void
        // invoke: androidx.fragment.app.DialogFragment.getContext():android.content.Context
        // invoke: android.app.Dialog.setOwnerActivity(android.app.Activity):void
        // invoke: android.app.Dialog.setCancelable(boolean):void
        // invoke: android.app.Dialog.setOnCancelListener(android.content.DialogInterface$OnCancelListener):void
        // invoke: android.app.Dialog.setOnDismissListener(android.content.DialogInterface$OnDismissListener):void
    }
    createFragmentContainer():androidx.fragment.app.FragmentContainer {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // type-ref: androidx.fragment.app.DialogFragment$5
        // invoke: androidx.fragment.app.Fragment.createFragmentContainer():androidx.fragment.app.FragmentContainer
        // invoke: androidx.fragment.app.DialogFragment$5.<init>(androidx.fragment.app.DialogFragment, androidx.fragment.app.FragmentContainer):void
    }
    public dismiss():void {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.fragment.app.DialogFragment.dismissInternal(boolean, boolean):void
    }
    public dismissAllowingStateLoss():void {
        // registers=3, insnsUnits=6, instructions=4, tries=0
        // invoke: androidx.fragment.app.DialogFragment.dismissInternal(boolean, boolean):void
    }
    public getDialog():android.app.Dialog {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.fragment.app.DialogFragment->mDialog:android.app.Dialog
    }
    public getShowsDialog():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.fragment.app.DialogFragment->mShowsDialog:boolean
    }
    public getTheme():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.fragment.app.DialogFragment->mTheme:int
    }
    public isCancelable():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.fragment.app.DialogFragment->mCancelable:boolean
    }
    public onActivityCreated(android.os.Bundle):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.fragment.app.Fragment.onActivityCreated(android.os.Bundle):void
    }
    public onAttach(android.content.Context):void {
        // registers=3, insnsUnits=20, instructions=10, tries=0
        // field-ref: androidx.fragment.app.DialogFragment->mObserver:androidx.lifecycle.Observer
        // field-ref: androidx.fragment.app.DialogFragment->mShownByMe:boolean
        // field-ref: androidx.fragment.app.DialogFragment->mDismissed:boolean
        // invoke: androidx.fragment.app.Fragment.onAttach(android.content.Context):void
        // invoke: androidx.fragment.app.DialogFragment.getViewLifecycleOwnerLiveData():androidx.lifecycle.LiveData
        // invoke: androidx.lifecycle.LiveData.observeForever(androidx.lifecycle.Observer):void
    }
    public onCancel(android.content.DialogInterface):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public onCreate(android.os.Bundle):void {
        // registers=5, insnsUnits=67, instructions=36, tries=0
        // const-string: "android:style"
        // const-string: "android:theme"
        // const-string: "android:cancelable"
        // const-string: "android:showsDialog"
        // const-string: "android:backStackId"
        // type-ref: android.os.Handler
        // field-ref: androidx.fragment.app.DialogFragment->mHandler:android.os.Handler
        // field-ref: androidx.fragment.app.DialogFragment->mContainerId:int
        // field-ref: androidx.fragment.app.DialogFragment->mShowsDialog:boolean
        // field-ref: androidx.fragment.app.DialogFragment->mStyle:int
        // field-ref: androidx.fragment.app.DialogFragment->mTheme:int
        // field-ref: androidx.fragment.app.DialogFragment->mCancelable:boolean
        // field-ref: androidx.fragment.app.DialogFragment->mShowsDialog:boolean
        // field-ref: androidx.fragment.app.DialogFragment->mShowsDialog:boolean
        // field-ref: androidx.fragment.app.DialogFragment->mBackStackId:int
        // invoke: androidx.fragment.app.Fragment.onCreate(android.os.Bundle):void
        // invoke: android.os.Handler.<init>():void
        // invoke: android.os.Bundle.getInt(java.lang.String, int):int
        // invoke: android.os.Bundle.getInt(java.lang.String, int):int
        // invoke: android.os.Bundle.getBoolean(java.lang.String, boolean):boolean
        // invoke: android.os.Bundle.getBoolean(java.lang.String, boolean):boolean
        // invoke: android.os.Bundle.getInt(java.lang.String, int):int
    }
    public onCreateDialog(android.os.Bundle):android.app.Dialog {
        // registers=4, insnsUnits=43, instructions=20, tries=0
        // const-string: "onCreateDialog called for DialogFragment "
        // const-string: "FragmentManager"
        // type-ref: java.lang.StringBuilder
        // type-ref: android.app.Dialog
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: androidx.fragment.app.DialogFragment.requireContext():android.content.Context
        // invoke: androidx.fragment.app.DialogFragment.getTheme():int
        // invoke: android.app.Dialog.<init>(android.content.Context, int):void
    }
    public onDestroyView():void {
        // registers=3, insnsUnits=34, instructions=17, tries=0
        // field-ref: androidx.fragment.app.DialogFragment->mDialog:android.app.Dialog
        // field-ref: androidx.fragment.app.DialogFragment->mViewDestroyed:boolean
        // field-ref: androidx.fragment.app.DialogFragment->mDialog:android.app.Dialog
        // field-ref: androidx.fragment.app.DialogFragment->mDismissed:boolean
        // field-ref: androidx.fragment.app.DialogFragment->mDialog:android.app.Dialog
        // field-ref: androidx.fragment.app.DialogFragment->mDialog:android.app.Dialog
        // field-ref: androidx.fragment.app.DialogFragment->mDialogCreated:boolean
        // invoke: androidx.fragment.app.Fragment.onDestroyView():void
        // invoke: android.app.Dialog.setOnDismissListener(android.content.DialogInterface$OnDismissListener):void
        // invoke: android.app.Dialog.dismiss():void
        // invoke: androidx.fragment.app.DialogFragment.onDismiss(android.content.DialogInterface):void
    }
    public onDetach():void {
        // registers=3, insnsUnits=24, instructions=12, tries=0
        // field-ref: androidx.fragment.app.DialogFragment->mShownByMe:boolean
        // field-ref: androidx.fragment.app.DialogFragment->mDismissed:boolean
        // field-ref: androidx.fragment.app.DialogFragment->mDismissed:boolean
        // field-ref: androidx.fragment.app.DialogFragment->mObserver:androidx.lifecycle.Observer
        // invoke: androidx.fragment.app.Fragment.onDetach():void
        // invoke: androidx.fragment.app.DialogFragment.getViewLifecycleOwnerLiveData():androidx.lifecycle.LiveData
        // invoke: androidx.lifecycle.LiveData.removeObserver(androidx.lifecycle.Observer):void
    }
    public onDismiss(android.content.DialogInterface):void {
        // registers=3, insnsUnits=38, instructions=18, tries=0
        // const-string: "onDismiss called for DialogFragment "
        // const-string: "FragmentManager"
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.DialogFragment->mViewDestroyed:boolean
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: androidx.fragment.app.DialogFragment.dismissInternal(boolean, boolean):void
    }
    onFindViewById(int):android.view.View {
        // registers=3, insnsUnits=11, instructions=7, tries=0
        // field-ref: androidx.fragment.app.DialogFragment->mDialog:android.app.Dialog
        // invoke: android.app.Dialog.findViewById(int):android.view.View
    }
    public onGetLayoutInflater(android.os.Bundle):android.view.LayoutInflater {
        // registers=6, insnsUnits=132, instructions=60, tries=0
        // const-string: "FragmentManager"
        // const-string: "get layout inflater for DialogFragment "
        // const-string: " from dialog context"
        // const-string: "getting layout inflater for DialogFragment "
        // const-string: "mShowsDialog = false: "
        // const-string: "mCreatingDialog = true: "
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.DialogFragment->mShowsDialog:boolean
        // field-ref: androidx.fragment.app.DialogFragment->mCreatingDialog:boolean
        // field-ref: androidx.fragment.app.DialogFragment->mDialog:android.app.Dialog
        // field-ref: androidx.fragment.app.DialogFragment->mShowsDialog:boolean
        // invoke: androidx.fragment.app.Fragment.onGetLayoutInflater(android.os.Bundle):android.view.LayoutInflater
        // invoke: androidx.fragment.app.DialogFragment.prepareDialog(android.os.Bundle):void
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: android.app.Dialog.getContext():android.content.Context
        // invoke: android.view.LayoutInflater.cloneInContext(android.content.Context):android.view.LayoutInflater
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
    }
    onHasView():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.fragment.app.DialogFragment->mDialogCreated:boolean
    }
    public onSaveInstanceState(android.os.Bundle):void {
        // registers=5, insnsUnits=69, instructions=32, tries=0
        // const-string: "android:dialogShowing"
        // const-string: "android:savedDialogState"
        // const-string: "android:style"
        // const-string: "android:theme"
        // const-string: "android:cancelable"
        // const-string: "android:showsDialog"
        // const-string: "android:backStackId"
        // field-ref: androidx.fragment.app.DialogFragment->mDialog:android.app.Dialog
        // field-ref: androidx.fragment.app.DialogFragment->mStyle:int
        // field-ref: androidx.fragment.app.DialogFragment->mTheme:int
        // field-ref: androidx.fragment.app.DialogFragment->mCancelable:boolean
        // field-ref: androidx.fragment.app.DialogFragment->mShowsDialog:boolean
        // field-ref: androidx.fragment.app.DialogFragment->mBackStackId:int
        // invoke: androidx.fragment.app.Fragment.onSaveInstanceState(android.os.Bundle):void
        // invoke: android.app.Dialog.onSaveInstanceState():android.os.Bundle
        // invoke: android.os.Bundle.putBoolean(java.lang.String, boolean):void
        // invoke: android.os.Bundle.putBundle(java.lang.String, android.os.Bundle):void
        // invoke: android.os.Bundle.putInt(java.lang.String, int):void
        // invoke: android.os.Bundle.putInt(java.lang.String, int):void
        // invoke: android.os.Bundle.putBoolean(java.lang.String, boolean):void
        // invoke: android.os.Bundle.putBoolean(java.lang.String, boolean):void
        // invoke: android.os.Bundle.putInt(java.lang.String, int):void
    }
    public onStart():void {
        // registers=3, insnsUnits=33, instructions=15, tries=0
        // field-ref: androidx.fragment.app.DialogFragment->mDialog:android.app.Dialog
        // field-ref: androidx.fragment.app.DialogFragment->mViewDestroyed:boolean
        // field-ref: androidx.fragment.app.DialogFragment->mDialog:android.app.Dialog
        // invoke: androidx.fragment.app.Fragment.onStart():void
        // invoke: android.app.Dialog.show():void
        // invoke: android.app.Dialog.getWindow():android.view.Window
        // invoke: android.view.Window.getDecorView():android.view.View
        // invoke: androidx.lifecycle.ViewTreeLifecycleOwner.set(android.view.View, androidx.lifecycle.LifecycleOwner):void
        // invoke: androidx.lifecycle.ViewTreeViewModelStoreOwner.set(android.view.View, androidx.lifecycle.ViewModelStoreOwner):void
        // invoke: androidx.savedstate.ViewTreeSavedStateRegistryOwner.set(android.view.View, androidx.savedstate.SavedStateRegistryOwner):void
    }
    public onStop():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // field-ref: androidx.fragment.app.DialogFragment->mDialog:android.app.Dialog
        // invoke: androidx.fragment.app.Fragment.onStop():void
        // invoke: android.app.Dialog.hide():void
    }
    public onViewStateRestored(android.os.Bundle):void {
        // registers=3, insnsUnits=23, instructions=11, tries=0
        // const-string: "android:savedDialogState"
        // field-ref: androidx.fragment.app.DialogFragment->mDialog:android.app.Dialog
        // field-ref: androidx.fragment.app.DialogFragment->mDialog:android.app.Dialog
        // invoke: androidx.fragment.app.Fragment.onViewStateRestored(android.os.Bundle):void
        // invoke: android.os.Bundle.getBundle(java.lang.String):android.os.Bundle
        // invoke: android.app.Dialog.onRestoreInstanceState(android.os.Bundle):void
    }
    performCreateView(android.view.LayoutInflater, android.view.ViewGroup, android.os.Bundle):void {
        // registers=4, insnsUnits=27, instructions=13, tries=0
        // const-string: "android:savedDialogState"
        // field-ref: androidx.fragment.app.DialogFragment->mView:android.view.View
        // field-ref: androidx.fragment.app.DialogFragment->mDialog:android.app.Dialog
        // field-ref: androidx.fragment.app.DialogFragment->mDialog:android.app.Dialog
        // invoke: androidx.fragment.app.Fragment.performCreateView(android.view.LayoutInflater, android.view.ViewGroup, android.os.Bundle):void
        // invoke: android.os.Bundle.getBundle(java.lang.String):android.os.Bundle
        // invoke: android.app.Dialog.onRestoreInstanceState(android.os.Bundle):void
    }
    public final requireDialog():android.app.Dialog {
        // registers=4, insnsUnits=35, instructions=16, tries=0
        // const-string: "DialogFragment "
        // const-string: " does not have a Dialog."
        // type-ref: java.lang.IllegalStateException
        // type-ref: java.lang.StringBuilder
        // invoke: androidx.fragment.app.DialogFragment.getDialog():android.app.Dialog
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    public setCancelable(boolean):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.fragment.app.DialogFragment->mCancelable:boolean
        // field-ref: androidx.fragment.app.DialogFragment->mDialog:android.app.Dialog
        // invoke: android.app.Dialog.setCancelable(boolean):void
    }
    public setShowsDialog(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.fragment.app.DialogFragment->mShowsDialog:boolean
    }
    public setStyle(int, int):void {
        // registers=6, insnsUnits=62, instructions=28, tries=0
        // const-string: "Setting style and theme for DialogFragment "
        // const-string: " to "
        // const-string: ", "
        // const-string: "FragmentManager"
        // type-ref: java.lang.StringBuilder
        // field-ref: androidx.fragment.app.DialogFragment->mStyle:int
        // field-ref: androidx.fragment.app.DialogFragment->mTheme:int
        // field-ref: androidx.fragment.app.DialogFragment->mTheme:int
        // invoke: androidx.fragment.app.FragmentManager.isLoggingEnabled(int):boolean
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
    }
    public setupDialog(android.app.Dialog, int):void {
        // registers=5, insnsUnits=25, instructions=14, tries=0
        // invoke: android.app.Dialog.getWindow():android.view.Window
        // invoke: android.view.Window.addFlags(int):void
        // invoke: android.app.Dialog.requestWindowFeature(int):boolean
    }
    public show(androidx.fragment.app.FragmentTransaction, java.lang.String):int {
        // registers=5, insnsUnits=18, instructions=10, tries=0
        // field-ref: androidx.fragment.app.DialogFragment->mDismissed:boolean
        // field-ref: androidx.fragment.app.DialogFragment->mShownByMe:boolean
        // field-ref: androidx.fragment.app.DialogFragment->mViewDestroyed:boolean
        // field-ref: androidx.fragment.app.DialogFragment->mBackStackId:int
        // invoke: androidx.fragment.app.FragmentTransaction.add(androidx.fragment.app.Fragment, java.lang.String):androidx.fragment.app.FragmentTransaction
        // invoke: androidx.fragment.app.FragmentTransaction.commit():int
    }
    public show(androidx.fragment.app.FragmentManager, java.lang.String):void {
        // registers=4, insnsUnits=20, instructions=10, tries=0
        // field-ref: androidx.fragment.app.DialogFragment->mDismissed:boolean
        // field-ref: androidx.fragment.app.DialogFragment->mShownByMe:boolean
        // invoke: androidx.fragment.app.FragmentManager.beginTransaction():androidx.fragment.app.FragmentTransaction
        // invoke: androidx.fragment.app.FragmentTransaction.setReorderingAllowed(boolean):androidx.fragment.app.FragmentTransaction
        // invoke: androidx.fragment.app.FragmentTransaction.add(androidx.fragment.app.Fragment, java.lang.String):androidx.fragment.app.FragmentTransaction
        // invoke: androidx.fragment.app.FragmentTransaction.commit():int
    }
    public showNow(androidx.fragment.app.FragmentManager, java.lang.String):void {
        // registers=4, insnsUnits=20, instructions=10, tries=0
        // field-ref: androidx.fragment.app.DialogFragment->mDismissed:boolean
        // field-ref: androidx.fragment.app.DialogFragment->mShownByMe:boolean
        // invoke: androidx.fragment.app.FragmentManager.beginTransaction():androidx.fragment.app.FragmentTransaction
        // invoke: androidx.fragment.app.FragmentTransaction.setReorderingAllowed(boolean):androidx.fragment.app.FragmentTransaction
        // invoke: androidx.fragment.app.FragmentTransaction.add(androidx.fragment.app.Fragment, java.lang.String):androidx.fragment.app.FragmentTransaction
        // invoke: androidx.fragment.app.FragmentTransaction.commitNow():void
    }
}
