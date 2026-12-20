package androidx.appcompat.widget;
// SourceFile: SearchView.java from classes.dex
public class SearchView$SearchAutoComplete extends androidx.appcompat.widget.AppCompatAutoCompleteTextView {
    private boolean mHasPendingShowSoftInputRequest;
    final java.lang.Runnable mRunShowSoftInputIfNecessary;
    private androidx.appcompat.widget.SearchView mSearchView;
    private int mThreshold;

    public <init>(android.content.Context):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.widget.SearchView$SearchAutoComplete.<init>(android.content.Context, android.util.AttributeSet):void
    }
    public <init>(android.content.Context, android.util.AttributeSet):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.R$attr->autoCompleteTextViewStyle:int
        // invoke: androidx.appcompat.widget.SearchView$SearchAutoComplete.<init>(android.content.Context, android.util.AttributeSet, int):void
    }
    public <init>(android.content.Context, android.util.AttributeSet, int):void {
        // registers=4, insnsUnits=17, instructions=8, tries=0
        // type-ref: androidx.appcompat.widget.SearchView$SearchAutoComplete$1
        // field-ref: androidx.appcompat.widget.SearchView$SearchAutoComplete->mRunShowSoftInputIfNecessary:java.lang.Runnable
        // field-ref: androidx.appcompat.widget.SearchView$SearchAutoComplete->mThreshold:int
        // invoke: androidx.appcompat.widget.AppCompatAutoCompleteTextView.<init>(android.content.Context, android.util.AttributeSet, int):void
        // invoke: androidx.appcompat.widget.SearchView$SearchAutoComplete$1.<init>(androidx.appcompat.widget.SearchView$SearchAutoComplete):void
        // invoke: androidx.appcompat.widget.SearchView$SearchAutoComplete.getThreshold():int
    }
    private getSearchViewTextMinWidthDp():int {
        // registers=5, insnsUnits=47, instructions=26, tries=0
        // field-ref: android.content.res.Configuration->screenWidthDp:int
        // field-ref: android.content.res.Configuration->screenHeightDp:int
        // field-ref: android.content.res.Configuration->orientation:int
        // invoke: androidx.appcompat.widget.SearchView$SearchAutoComplete.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getConfiguration():android.content.res.Configuration
    }
    public enoughToFilter():boolean {
        // registers=2, insnsUnits=15, instructions=10, tries=0
        // field-ref: androidx.appcompat.widget.SearchView$SearchAutoComplete->mThreshold:int
        // invoke: androidx.appcompat.widget.AppCompatAutoCompleteTextView.enoughToFilter():boolean
    }
    ensureImeVisible():void {
        // registers=3, insnsUnits=26, instructions=13, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.appcompat.widget.SearchView->PRE_API_29_HIDDEN_METHOD_INVOKER:androidx.appcompat.widget.SearchView$PreQAutoCompleteTextViewReflector
        // invoke: androidx.appcompat.widget.SearchView$SearchAutoComplete.setInputMethodMode(int):void
        // invoke: androidx.appcompat.widget.SearchView$SearchAutoComplete.enoughToFilter():boolean
        // invoke: androidx.appcompat.widget.SearchView$SearchAutoComplete.showDropDown():void
        // invoke: androidx.appcompat.widget.SearchView$PreQAutoCompleteTextViewReflector.ensureImeVisible(android.widget.AutoCompleteTextView):void
    }
    isEmpty():boolean {
        // registers=2, insnsUnits=14, instructions=9, tries=0
        // invoke: androidx.appcompat.widget.SearchView$SearchAutoComplete.getText():android.text.Editable
        // invoke: android.text.TextUtils.getTrimmedLength(java.lang.CharSequence):int
    }
    public onCreateInputConnection(android.view.inputmethod.EditorInfo):android.view.inputmethod.InputConnection {
        // registers=3, insnsUnits=19, instructions=9, tries=0
        // field-ref: androidx.appcompat.widget.SearchView$SearchAutoComplete->mHasPendingShowSoftInputRequest:boolean
        // field-ref: androidx.appcompat.widget.SearchView$SearchAutoComplete->mRunShowSoftInputIfNecessary:java.lang.Runnable
        // field-ref: androidx.appcompat.widget.SearchView$SearchAutoComplete->mRunShowSoftInputIfNecessary:java.lang.Runnable
        // invoke: androidx.appcompat.widget.AppCompatAutoCompleteTextView.onCreateInputConnection(android.view.inputmethod.EditorInfo):android.view.inputmethod.InputConnection
        // invoke: androidx.appcompat.widget.SearchView$SearchAutoComplete.removeCallbacks(java.lang.Runnable):boolean
        // invoke: androidx.appcompat.widget.SearchView$SearchAutoComplete.post(java.lang.Runnable):boolean
    }
    protected onFinishInflate():void {
        // registers=4, insnsUnits=26, instructions=14, tries=0
        // invoke: androidx.appcompat.widget.AppCompatAutoCompleteTextView.onFinishInflate():void
        // invoke: androidx.appcompat.widget.SearchView$SearchAutoComplete.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
        // invoke: androidx.appcompat.widget.SearchView$SearchAutoComplete.getSearchViewTextMinWidthDp():int
        // invoke: android.util.TypedValue.applyDimension(int, float, android.util.DisplayMetrics):float
        // invoke: androidx.appcompat.widget.SearchView$SearchAutoComplete.setMinWidth(int):void
    }
    protected onFocusChanged(boolean, int, android.graphics.Rect):void {
        // registers=4, insnsUnits=9, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.SearchView$SearchAutoComplete->mSearchView:androidx.appcompat.widget.SearchView
        // invoke: androidx.appcompat.widget.AppCompatAutoCompleteTextView.onFocusChanged(boolean, int, android.graphics.Rect):void
        // invoke: androidx.appcompat.widget.SearchView.onTextFocusChanged():void
    }
    public onKeyPreIme(int, android.view.KeyEvent):boolean {
        // registers=5, insnsUnits=68, instructions=35, tries=0
        // field-ref: androidx.appcompat.widget.SearchView$SearchAutoComplete->mSearchView:androidx.appcompat.widget.SearchView
        // invoke: android.view.KeyEvent.getAction():int
        // invoke: android.view.KeyEvent.getRepeatCount():int
        // invoke: androidx.appcompat.widget.SearchView$SearchAutoComplete.getKeyDispatcherState():android.view.KeyEvent$DispatcherState
        // invoke: android.view.KeyEvent$DispatcherState.startTracking(android.view.KeyEvent, java.lang.Object):void
        // invoke: android.view.KeyEvent.getAction():int
        // invoke: androidx.appcompat.widget.SearchView$SearchAutoComplete.getKeyDispatcherState():android.view.KeyEvent$DispatcherState
        // invoke: android.view.KeyEvent$DispatcherState.handleUpEvent(android.view.KeyEvent):void
        // invoke: android.view.KeyEvent.isTracking():boolean
        // invoke: android.view.KeyEvent.isCanceled():boolean
        // invoke: androidx.appcompat.widget.SearchView.clearFocus():void
        // invoke: androidx.appcompat.widget.SearchView$SearchAutoComplete.setImeVisibility(boolean):void
        // invoke: androidx.appcompat.widget.AppCompatAutoCompleteTextView.onKeyPreIme(int, android.view.KeyEvent):boolean
    }
    public onWindowFocusChanged(boolean):void {
        // registers=2, insnsUnits=36, instructions=18, tries=0
        // field-ref: androidx.appcompat.widget.SearchView$SearchAutoComplete->mSearchView:androidx.appcompat.widget.SearchView
        // field-ref: androidx.appcompat.widget.SearchView$SearchAutoComplete->mHasPendingShowSoftInputRequest:boolean
        // invoke: androidx.appcompat.widget.AppCompatAutoCompleteTextView.onWindowFocusChanged(boolean):void
        // invoke: androidx.appcompat.widget.SearchView.hasFocus():boolean
        // invoke: androidx.appcompat.widget.SearchView$SearchAutoComplete.getVisibility():int
        // invoke: androidx.appcompat.widget.SearchView$SearchAutoComplete.getContext():android.content.Context
        // invoke: androidx.appcompat.widget.SearchView.isLandscapeMode(android.content.Context):boolean
        // invoke: androidx.appcompat.widget.SearchView$SearchAutoComplete.ensureImeVisible():void
    }
    public performCompletion():void {
        // registers=1, insnsUnits=1, instructions=1, tries=0
    }
    protected replaceText(java.lang.CharSequence):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    setImeVisibility(boolean):void {
        // registers=4, insnsUnits=51, instructions=26, tries=0
        // const-string: "input_method"
        // type-ref: android.view.inputmethod.InputMethodManager
        // field-ref: androidx.appcompat.widget.SearchView$SearchAutoComplete->mHasPendingShowSoftInputRequest:boolean
        // field-ref: androidx.appcompat.widget.SearchView$SearchAutoComplete->mRunShowSoftInputIfNecessary:java.lang.Runnable
        // field-ref: androidx.appcompat.widget.SearchView$SearchAutoComplete->mHasPendingShowSoftInputRequest:boolean
        // field-ref: androidx.appcompat.widget.SearchView$SearchAutoComplete->mRunShowSoftInputIfNecessary:java.lang.Runnable
        // field-ref: androidx.appcompat.widget.SearchView$SearchAutoComplete->mHasPendingShowSoftInputRequest:boolean
        // invoke: androidx.appcompat.widget.SearchView$SearchAutoComplete.getContext():android.content.Context
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: androidx.appcompat.widget.SearchView$SearchAutoComplete.removeCallbacks(java.lang.Runnable):boolean
        // invoke: androidx.appcompat.widget.SearchView$SearchAutoComplete.getWindowToken():android.os.IBinder
        // invoke: android.view.inputmethod.InputMethodManager.hideSoftInputFromWindow(android.os.IBinder, int):boolean
        // invoke: android.view.inputmethod.InputMethodManager.isActive(android.view.View):boolean
        // invoke: androidx.appcompat.widget.SearchView$SearchAutoComplete.removeCallbacks(java.lang.Runnable):boolean
        // invoke: android.view.inputmethod.InputMethodManager.showSoftInput(android.view.View, int):boolean
    }
    setSearchView(androidx.appcompat.widget.SearchView):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.SearchView$SearchAutoComplete->mSearchView:androidx.appcompat.widget.SearchView
    }
    public setThreshold(int):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.widget.SearchView$SearchAutoComplete->mThreshold:int
        // invoke: androidx.appcompat.widget.AppCompatAutoCompleteTextView.setThreshold(int):void
    }
    showSoftInputIfNecessary():void {
        // registers=3, insnsUnits=23, instructions=12, tries=0
        // const-string: "input_method"
        // type-ref: android.view.inputmethod.InputMethodManager
        // field-ref: androidx.appcompat.widget.SearchView$SearchAutoComplete->mHasPendingShowSoftInputRequest:boolean
        // field-ref: androidx.appcompat.widget.SearchView$SearchAutoComplete->mHasPendingShowSoftInputRequest:boolean
        // invoke: androidx.appcompat.widget.SearchView$SearchAutoComplete.getContext():android.content.Context
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.view.inputmethod.InputMethodManager.showSoftInput(android.view.View, int):boolean
    }
}
