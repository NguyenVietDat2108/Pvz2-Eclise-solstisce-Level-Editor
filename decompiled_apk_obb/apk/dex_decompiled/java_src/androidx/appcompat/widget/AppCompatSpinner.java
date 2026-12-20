package androidx.appcompat.widget;
// SourceFile: AppCompatSpinner.java from classes.dex
public class AppCompatSpinner extends android.widget.Spinner implements androidx.core.view.TintableBackgroundView {
    private static final int[] ATTRS_ANDROID_SPINNERMODE;
    private static final int MAX_ITEMS_MEASURED;
    private static final int MODE_DIALOG;
    private static final int MODE_DROPDOWN;
    private static final int MODE_THEME;
    private static final java.lang.String TAG;
    private final androidx.appcompat.widget.AppCompatBackgroundHelper mBackgroundTintHelper;
    int mDropDownWidth;
    private androidx.appcompat.widget.ForwardingListener mForwardingListener;
    private androidx.appcompat.widget.AppCompatSpinner$SpinnerPopup mPopup;
    private final android.content.Context mPopupContext;
    private final boolean mPopupSet;
    private android.widget.SpinnerAdapter mTempAdapter;
    final android.graphics.Rect mTempRect;

    static <clinit>():void {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // type-ref: int[]
        // field-ref: androidx.appcompat.widget.AppCompatSpinner->ATTRS_ANDROID_SPINNERMODE:int[]
    }
    public <init>(android.content.Context):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.widget.AppCompatSpinner.<init>(android.content.Context, android.util.AttributeSet):void
    }
    public <init>(android.content.Context, int):void {
        // registers=5, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.R$attr->spinnerStyle:int
        // invoke: androidx.appcompat.widget.AppCompatSpinner.<init>(android.content.Context, android.util.AttributeSet, int, int):void
    }
    public <init>(android.content.Context, android.util.AttributeSet):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.R$attr->spinnerStyle:int
        // invoke: androidx.appcompat.widget.AppCompatSpinner.<init>(android.content.Context, android.util.AttributeSet, int):void
    }
    public <init>(android.content.Context, android.util.AttributeSet, int):void {
        // registers=5, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.widget.AppCompatSpinner.<init>(android.content.Context, android.util.AttributeSet, int, int):void
    }
    public <init>(android.content.Context, android.util.AttributeSet, int, int):void {
        // registers=11, insnsUnits=10, instructions=8, tries=0
        // invoke: androidx.appcompat.widget.AppCompatSpinner.<init>(android.content.Context, android.util.AttributeSet, int, int, android.content.res.Resources$Theme):void
    }
    public <init>(android.content.Context, android.util.AttributeSet, int, int, android.content.res.Resources$Theme):void {
        // registers=12, insnsUnits=230, instructions=114, tries=3
        // const-string: "AppCompatSpinner"
        // const-string: "Could not read android:spinnerMode"
        // type-ref: android.graphics.Rect
        // type-ref: androidx.appcompat.widget.AppCompatBackgroundHelper
        // type-ref: androidx.appcompat.view.ContextThemeWrapper
        // type-ref: androidx.appcompat.view.ContextThemeWrapper
        // type-ref: androidx.appcompat.widget.AppCompatSpinner$DropdownPopup
        // type-ref: androidx.appcompat.widget.AppCompatSpinner$1
        // type-ref: androidx.appcompat.widget.AppCompatSpinner$DialogPopup
        // type-ref: android.widget.ArrayAdapter
        // field-ref: androidx.appcompat.widget.AppCompatSpinner->mTempRect:android.graphics.Rect
        // field-ref: androidx.appcompat.R$styleable->Spinner:int[]
        // field-ref: androidx.appcompat.widget.AppCompatSpinner->mBackgroundTintHelper:androidx.appcompat.widget.AppCompatBackgroundHelper
        // field-ref: androidx.appcompat.widget.AppCompatSpinner->mPopupContext:android.content.Context
        // field-ref: androidx.appcompat.R$styleable->Spinner_popupTheme:int
        // field-ref: androidx.appcompat.widget.AppCompatSpinner->mPopupContext:android.content.Context
        // field-ref: androidx.appcompat.widget.AppCompatSpinner->mPopupContext:android.content.Context
        // field-ref: androidx.appcompat.widget.AppCompatSpinner->ATTRS_ANDROID_SPINNERMODE:int[]
        // field-ref: androidx.appcompat.widget.AppCompatSpinner->mPopupContext:android.content.Context
        // field-ref: androidx.appcompat.widget.AppCompatSpinner->mPopupContext:android.content.Context
        // field-ref: androidx.appcompat.R$styleable->Spinner:int[]
        // field-ref: androidx.appcompat.R$styleable->Spinner_android_dropDownWidth:int
        // field-ref: androidx.appcompat.widget.AppCompatSpinner->mDropDownWidth:int
        // field-ref: androidx.appcompat.R$styleable->Spinner_android_popupBackground:int
        // field-ref: androidx.appcompat.R$styleable->Spinner_android_prompt:int
        // field-ref: androidx.appcompat.widget.AppCompatSpinner->mPopup:androidx.appcompat.widget.AppCompatSpinner$SpinnerPopup
        // field-ref: androidx.appcompat.widget.AppCompatSpinner->mForwardingListener:androidx.appcompat.widget.ForwardingListener
        // field-ref: androidx.appcompat.widget.AppCompatSpinner->mPopup:androidx.appcompat.widget.AppCompatSpinner$SpinnerPopup
        // field-ref: androidx.appcompat.R$styleable->Spinner_android_prompt:int
        // field-ref: androidx.appcompat.R$styleable->Spinner_android_entries:int
        // field-ref: androidx.appcompat.R$layout->support_simple_spinner_dropdown_item:int
        // field-ref: androidx.appcompat.widget.AppCompatSpinner->mPopupSet:boolean
        // field-ref: androidx.appcompat.widget.AppCompatSpinner->mTempAdapter:android.widget.SpinnerAdapter
        // field-ref: androidx.appcompat.widget.AppCompatSpinner->mTempAdapter:android.widget.SpinnerAdapter
        // field-ref: androidx.appcompat.widget.AppCompatSpinner->mBackgroundTintHelper:androidx.appcompat.widget.AppCompatBackgroundHelper
        // invoke: android.widget.Spinner.<init>(android.content.Context, android.util.AttributeSet, int):void
        // invoke: android.graphics.Rect.<init>():void
        // invoke: androidx.appcompat.widget.AppCompatSpinner.getContext():android.content.Context
        // invoke: androidx.appcompat.widget.ThemeUtils.checkAppCompatTheme(android.view.View, android.content.Context):void
        // invoke: androidx.appcompat.widget.TintTypedArray.obtainStyledAttributes(android.content.Context, android.util.AttributeSet, int[], int, int):androidx.appcompat.widget.TintTypedArray
        // invoke: androidx.appcompat.widget.AppCompatBackgroundHelper.<init>(android.view.View):void
        // invoke: androidx.appcompat.view.ContextThemeWrapper.<init>(android.content.Context, android.content.res.Resources$Theme):void
        // invoke: androidx.appcompat.widget.TintTypedArray.getResourceId(int, int):int
        // invoke: androidx.appcompat.view.ContextThemeWrapper.<init>(android.content.Context, int):void
        // invoke: android.content.Context.obtainStyledAttributes(android.util.AttributeSet, int[], int, int):android.content.res.TypedArray
        // invoke: android.content.res.TypedArray.hasValue(int):boolean
        // invoke: android.content.res.TypedArray.getInt(int, int):int
        // invoke: android.content.res.TypedArray.recycle():void
        // invoke: android.util.Log.i(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: android.content.res.TypedArray.recycle():void
        // invoke: androidx.appcompat.widget.AppCompatSpinner$DropdownPopup.<init>(androidx.appcompat.widget.AppCompatSpinner, android.content.Context, android.util.AttributeSet, int):void
        // invoke: androidx.appcompat.widget.TintTypedArray.obtainStyledAttributes(android.content.Context, android.util.AttributeSet, int[], int, int):androidx.appcompat.widget.TintTypedArray
        // invoke: androidx.appcompat.widget.TintTypedArray.getLayoutDimension(int, int):int
        // invoke: androidx.appcompat.widget.TintTypedArray.getDrawable(int):android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.widget.AppCompatSpinner$DropdownPopup.setBackgroundDrawable(android.graphics.drawable.Drawable):void
        // invoke: androidx.appcompat.widget.TintTypedArray.getString(int):java.lang.String
        // invoke: androidx.appcompat.widget.AppCompatSpinner$DropdownPopup.setPromptText(java.lang.CharSequence):void
        // invoke: androidx.appcompat.widget.TintTypedArray.recycle():void
        // invoke: androidx.appcompat.widget.AppCompatSpinner$1.<init>(androidx.appcompat.widget.AppCompatSpinner, android.view.View, androidx.appcompat.widget.AppCompatSpinner$DropdownPopup):void
        // invoke: androidx.appcompat.widget.AppCompatSpinner$DialogPopup.<init>(androidx.appcompat.widget.AppCompatSpinner):void
        // invoke: androidx.appcompat.widget.TintTypedArray.getString(int):java.lang.String
        // invoke: androidx.appcompat.widget.AppCompatSpinner$SpinnerPopup.setPromptText(java.lang.CharSequence):void
        // invoke: androidx.appcompat.widget.TintTypedArray.getTextArray(int):java.lang.CharSequence[]
        // invoke: android.widget.ArrayAdapter.<init>(android.content.Context, int, java.lang.Object[]):void
        // invoke: android.widget.ArrayAdapter.setDropDownViewResource(int):void
        // invoke: androidx.appcompat.widget.AppCompatSpinner.setAdapter(android.widget.SpinnerAdapter):void
        // invoke: androidx.appcompat.widget.TintTypedArray.recycle():void
        // invoke: androidx.appcompat.widget.AppCompatSpinner.setAdapter(android.widget.SpinnerAdapter):void
        // invoke: androidx.appcompat.widget.AppCompatBackgroundHelper.loadFromAttributes(android.util.AttributeSet, int):void
    }
    compatMeasureContentWidth(android.widget.SpinnerAdapter, android.graphics.drawable.Drawable):int {
        // registers=13, insnsUnits=112, instructions=61, tries=0
        // type-ref: android.view.ViewGroup$LayoutParams
        // field-ref: androidx.appcompat.widget.AppCompatSpinner->mTempRect:android.graphics.Rect
        // field-ref: androidx.appcompat.widget.AppCompatSpinner->mTempRect:android.graphics.Rect
        // field-ref: android.graphics.Rect->left:int
        // field-ref: androidx.appcompat.widget.AppCompatSpinner->mTempRect:android.graphics.Rect
        // field-ref: android.graphics.Rect->right:int
        // invoke: androidx.appcompat.widget.AppCompatSpinner.getMeasuredWidth():int
        // invoke: android.view.View$MeasureSpec.makeMeasureSpec(int, int):int
        // invoke: androidx.appcompat.widget.AppCompatSpinner.getMeasuredHeight():int
        // invoke: android.view.View$MeasureSpec.makeMeasureSpec(int, int):int
        // invoke: androidx.appcompat.widget.AppCompatSpinner.getSelectedItemPosition():int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: android.widget.SpinnerAdapter.getCount():int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: android.widget.SpinnerAdapter.getItemViewType(int):int
        // invoke: android.widget.SpinnerAdapter.getView(int, android.view.View, android.view.ViewGroup):android.view.View
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: android.view.ViewGroup$LayoutParams.<init>(int, int):void
        // invoke: android.view.View.setLayoutParams(android.view.ViewGroup$LayoutParams):void
        // invoke: android.view.View.measure(int, int):void
        // invoke: android.view.View.getMeasuredWidth():int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: android.graphics.drawable.Drawable.getPadding(android.graphics.Rect):boolean
    }
    protected drawableStateChanged():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatSpinner->mBackgroundTintHelper:androidx.appcompat.widget.AppCompatBackgroundHelper
        // invoke: android.widget.Spinner.drawableStateChanged():void
        // invoke: androidx.appcompat.widget.AppCompatBackgroundHelper.applySupportBackgroundTint():void
    }
    public getDropDownHorizontalOffset():int {
        // registers=3, insnsUnits=22, instructions=13, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatSpinner->mPopup:androidx.appcompat.widget.AppCompatSpinner$SpinnerPopup
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.appcompat.widget.AppCompatSpinner$SpinnerPopup.getHorizontalOffset():int
        // invoke: android.widget.Spinner.getDropDownHorizontalOffset():int
    }
    public getDropDownVerticalOffset():int {
        // registers=3, insnsUnits=22, instructions=13, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatSpinner->mPopup:androidx.appcompat.widget.AppCompatSpinner$SpinnerPopup
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.appcompat.widget.AppCompatSpinner$SpinnerPopup.getVerticalOffset():int
        // invoke: android.widget.Spinner.getDropDownVerticalOffset():int
    }
    public getDropDownWidth():int {
        // registers=3, insnsUnits=20, instructions=12, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatSpinner->mPopup:androidx.appcompat.widget.AppCompatSpinner$SpinnerPopup
        // field-ref: androidx.appcompat.widget.AppCompatSpinner->mDropDownWidth:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.widget.Spinner.getDropDownWidth():int
    }
    final getInternalPopup():androidx.appcompat.widget.AppCompatSpinner$SpinnerPopup {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatSpinner->mPopup:androidx.appcompat.widget.AppCompatSpinner$SpinnerPopup
    }
    public getPopupBackground():android.graphics.drawable.Drawable {
        // registers=3, insnsUnits=22, instructions=13, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatSpinner->mPopup:androidx.appcompat.widget.AppCompatSpinner$SpinnerPopup
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.appcompat.widget.AppCompatSpinner$SpinnerPopup.getBackground():android.graphics.drawable.Drawable
        // invoke: android.widget.Spinner.getPopupBackground():android.graphics.drawable.Drawable
    }
    public getPopupContext():android.content.Context {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatSpinner->mPopupContext:android.content.Context
    }
    public getPrompt():java.lang.CharSequence {
        // registers=2, insnsUnits=14, instructions=8, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatSpinner->mPopup:androidx.appcompat.widget.AppCompatSpinner$SpinnerPopup
        // invoke: androidx.appcompat.widget.AppCompatSpinner$SpinnerPopup.getHintText():java.lang.CharSequence
        // invoke: android.widget.Spinner.getPrompt():java.lang.CharSequence
    }
    public getSupportBackgroundTintList():android.content.res.ColorStateList {
        // registers=2, insnsUnits=11, instructions=7, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatSpinner->mBackgroundTintHelper:androidx.appcompat.widget.AppCompatBackgroundHelper
        // invoke: androidx.appcompat.widget.AppCompatBackgroundHelper.getSupportBackgroundTintList():android.content.res.ColorStateList
    }
    public getSupportBackgroundTintMode():android.graphics.PorterDuff$Mode {
        // registers=2, insnsUnits=11, instructions=7, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatSpinner->mBackgroundTintHelper:androidx.appcompat.widget.AppCompatBackgroundHelper
        // invoke: androidx.appcompat.widget.AppCompatBackgroundHelper.getSupportBackgroundTintMode():android.graphics.PorterDuff$Mode
    }
    protected onDetachedFromWindow():void {
        // registers=2, insnsUnits=19, instructions=9, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatSpinner->mPopup:androidx.appcompat.widget.AppCompatSpinner$SpinnerPopup
        // field-ref: androidx.appcompat.widget.AppCompatSpinner->mPopup:androidx.appcompat.widget.AppCompatSpinner$SpinnerPopup
        // invoke: android.widget.Spinner.onDetachedFromWindow():void
        // invoke: androidx.appcompat.widget.AppCompatSpinner$SpinnerPopup.isShowing():boolean
        // invoke: androidx.appcompat.widget.AppCompatSpinner$SpinnerPopup.dismiss():void
    }
    protected onMeasure(int, int):void {
        // registers=5, insnsUnits=51, instructions=25, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatSpinner->mPopup:androidx.appcompat.widget.AppCompatSpinner$SpinnerPopup
        // invoke: android.widget.Spinner.onMeasure(int, int):void
        // invoke: android.view.View$MeasureSpec.getMode(int):int
        // invoke: androidx.appcompat.widget.AppCompatSpinner.getMeasuredWidth():int
        // invoke: androidx.appcompat.widget.AppCompatSpinner.getAdapter():android.widget.SpinnerAdapter
        // invoke: androidx.appcompat.widget.AppCompatSpinner.getBackground():android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.widget.AppCompatSpinner.compatMeasureContentWidth(android.widget.SpinnerAdapter, android.graphics.drawable.Drawable):int
        // invoke: java.lang.Math.max(int, int):int
        // invoke: android.view.View$MeasureSpec.getSize(int):int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: androidx.appcompat.widget.AppCompatSpinner.getMeasuredHeight():int
        // invoke: androidx.appcompat.widget.AppCompatSpinner.setMeasuredDimension(int, int):void
    }
    public onRestoreInstanceState(android.os.Parcelable):void {
        // registers=3, insnsUnits=28, instructions=13, tries=0
        // type-ref: androidx.appcompat.widget.AppCompatSpinner$SavedState
        // type-ref: androidx.appcompat.widget.AppCompatSpinner$2
        // field-ref: androidx.appcompat.widget.AppCompatSpinner$SavedState->mShowDropdown:boolean
        // invoke: androidx.appcompat.widget.AppCompatSpinner$SavedState.getSuperState():android.os.Parcelable
        // invoke: android.widget.Spinner.onRestoreInstanceState(android.os.Parcelable):void
        // invoke: androidx.appcompat.widget.AppCompatSpinner.getViewTreeObserver():android.view.ViewTreeObserver
        // invoke: androidx.appcompat.widget.AppCompatSpinner$2.<init>(androidx.appcompat.widget.AppCompatSpinner):void
        // invoke: android.view.ViewTreeObserver.addOnGlobalLayoutListener(android.view.ViewTreeObserver$OnGlobalLayoutListener):void
    }
    public onSaveInstanceState():android.os.Parcelable {
        // registers=3, insnsUnits=25, instructions=14, tries=0
        // type-ref: androidx.appcompat.widget.AppCompatSpinner$SavedState
        // field-ref: androidx.appcompat.widget.AppCompatSpinner->mPopup:androidx.appcompat.widget.AppCompatSpinner$SpinnerPopup
        // field-ref: androidx.appcompat.widget.AppCompatSpinner$SavedState->mShowDropdown:boolean
        // invoke: android.widget.Spinner.onSaveInstanceState():android.os.Parcelable
        // invoke: androidx.appcompat.widget.AppCompatSpinner$SavedState.<init>(android.os.Parcelable):void
        // invoke: androidx.appcompat.widget.AppCompatSpinner$SpinnerPopup.isShowing():boolean
    }
    public onTouchEvent(android.view.MotionEvent):boolean {
        // registers=3, insnsUnits=17, instructions=10, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatSpinner->mForwardingListener:androidx.appcompat.widget.ForwardingListener
        // invoke: androidx.appcompat.widget.ForwardingListener.onTouch(android.view.View, android.view.MotionEvent):boolean
        // invoke: android.widget.Spinner.onTouchEvent(android.view.MotionEvent):boolean
    }
    public performClick():boolean {
        // registers=2, insnsUnits=20, instructions=11, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatSpinner->mPopup:androidx.appcompat.widget.AppCompatSpinner$SpinnerPopup
        // invoke: androidx.appcompat.widget.AppCompatSpinner$SpinnerPopup.isShowing():boolean
        // invoke: androidx.appcompat.widget.AppCompatSpinner.showPopup():void
        // invoke: android.widget.Spinner.performClick():boolean
    }
    public setAdapter(android.widget.Adapter):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: android.widget.SpinnerAdapter
        // invoke: androidx.appcompat.widget.AppCompatSpinner.setAdapter(android.widget.SpinnerAdapter):void
    }
    public setAdapter(android.widget.SpinnerAdapter):void {
        // registers=5, insnsUnits=37, instructions=18, tries=0
        // type-ref: androidx.appcompat.widget.AppCompatSpinner$DropDownAdapter
        // field-ref: androidx.appcompat.widget.AppCompatSpinner->mPopupSet:boolean
        // field-ref: androidx.appcompat.widget.AppCompatSpinner->mTempAdapter:android.widget.SpinnerAdapter
        // field-ref: androidx.appcompat.widget.AppCompatSpinner->mPopup:androidx.appcompat.widget.AppCompatSpinner$SpinnerPopup
        // field-ref: androidx.appcompat.widget.AppCompatSpinner->mPopupContext:android.content.Context
        // field-ref: androidx.appcompat.widget.AppCompatSpinner->mPopup:androidx.appcompat.widget.AppCompatSpinner$SpinnerPopup
        // invoke: android.widget.Spinner.setAdapter(android.widget.SpinnerAdapter):void
        // invoke: androidx.appcompat.widget.AppCompatSpinner.getContext():android.content.Context
        // invoke: android.content.Context.getTheme():android.content.res.Resources$Theme
        // invoke: androidx.appcompat.widget.AppCompatSpinner$DropDownAdapter.<init>(android.widget.SpinnerAdapter, android.content.res.Resources$Theme):void
        // invoke: androidx.appcompat.widget.AppCompatSpinner$SpinnerPopup.setAdapter(android.widget.ListAdapter):void
    }
    public setBackgroundDrawable(android.graphics.drawable.Drawable):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatSpinner->mBackgroundTintHelper:androidx.appcompat.widget.AppCompatBackgroundHelper
        // invoke: android.widget.Spinner.setBackgroundDrawable(android.graphics.drawable.Drawable):void
        // invoke: androidx.appcompat.widget.AppCompatBackgroundHelper.onSetBackgroundDrawable(android.graphics.drawable.Drawable):void
    }
    public setBackgroundResource(int):void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatSpinner->mBackgroundTintHelper:androidx.appcompat.widget.AppCompatBackgroundHelper
        // invoke: android.widget.Spinner.setBackgroundResource(int):void
        // invoke: androidx.appcompat.widget.AppCompatBackgroundHelper.onSetBackgroundResource(int):void
    }
    public setDropDownHorizontalOffset(int):void {
        // registers=4, insnsUnits=23, instructions=11, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatSpinner->mPopup:androidx.appcompat.widget.AppCompatSpinner$SpinnerPopup
        // field-ref: androidx.appcompat.widget.AppCompatSpinner->mPopup:androidx.appcompat.widget.AppCompatSpinner$SpinnerPopup
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.appcompat.widget.AppCompatSpinner$SpinnerPopup.setHorizontalOriginalOffset(int):void
        // invoke: androidx.appcompat.widget.AppCompatSpinner$SpinnerPopup.setHorizontalOffset(int):void
        // invoke: android.widget.Spinner.setDropDownHorizontalOffset(int):void
    }
    public setDropDownVerticalOffset(int):void {
        // registers=4, insnsUnits=18, instructions=9, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatSpinner->mPopup:androidx.appcompat.widget.AppCompatSpinner$SpinnerPopup
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.appcompat.widget.AppCompatSpinner$SpinnerPopup.setVerticalOffset(int):void
        // invoke: android.widget.Spinner.setDropDownVerticalOffset(int):void
    }
    public setDropDownWidth(int):void {
        // registers=4, insnsUnits=17, instructions=9, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatSpinner->mPopup:androidx.appcompat.widget.AppCompatSpinner$SpinnerPopup
        // field-ref: androidx.appcompat.widget.AppCompatSpinner->mDropDownWidth:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: android.widget.Spinner.setDropDownWidth(int):void
    }
    public setPopupBackgroundDrawable(android.graphics.drawable.Drawable):void {
        // registers=4, insnsUnits=18, instructions=9, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatSpinner->mPopup:androidx.appcompat.widget.AppCompatSpinner$SpinnerPopup
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // invoke: androidx.appcompat.widget.AppCompatSpinner$SpinnerPopup.setBackgroundDrawable(android.graphics.drawable.Drawable):void
        // invoke: android.widget.Spinner.setPopupBackgroundDrawable(android.graphics.drawable.Drawable):void
    }
    public setPopupBackgroundResource(int):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // invoke: androidx.appcompat.widget.AppCompatSpinner.getPopupContext():android.content.Context
        // invoke: androidx.appcompat.content.res.AppCompatResources.getDrawable(android.content.Context, int):android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.widget.AppCompatSpinner.setPopupBackgroundDrawable(android.graphics.drawable.Drawable):void
    }
    public setPrompt(java.lang.CharSequence):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatSpinner->mPopup:androidx.appcompat.widget.AppCompatSpinner$SpinnerPopup
        // invoke: androidx.appcompat.widget.AppCompatSpinner$SpinnerPopup.setPromptText(java.lang.CharSequence):void
        // invoke: android.widget.Spinner.setPrompt(java.lang.CharSequence):void
    }
    public setSupportBackgroundTintList(android.content.res.ColorStateList):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatSpinner->mBackgroundTintHelper:androidx.appcompat.widget.AppCompatBackgroundHelper
        // invoke: androidx.appcompat.widget.AppCompatBackgroundHelper.setSupportBackgroundTintList(android.content.res.ColorStateList):void
    }
    public setSupportBackgroundTintMode(android.graphics.PorterDuff$Mode):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.AppCompatSpinner->mBackgroundTintHelper:androidx.appcompat.widget.AppCompatBackgroundHelper
        // invoke: androidx.appcompat.widget.AppCompatBackgroundHelper.setSupportBackgroundTintMode(android.graphics.PorterDuff$Mode):void
    }
    showPopup():void {
        // registers=4, insnsUnits=27, instructions=14, tries=0
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.appcompat.widget.AppCompatSpinner->mPopup:androidx.appcompat.widget.AppCompatSpinner$SpinnerPopup
        // field-ref: androidx.appcompat.widget.AppCompatSpinner->mPopup:androidx.appcompat.widget.AppCompatSpinner$SpinnerPopup
        // invoke: androidx.appcompat.widget.AppCompatSpinner.getTextDirection():int
        // invoke: androidx.appcompat.widget.AppCompatSpinner.getTextAlignment():int
        // invoke: androidx.appcompat.widget.AppCompatSpinner$SpinnerPopup.show(int, int):void
        // invoke: androidx.appcompat.widget.AppCompatSpinner$SpinnerPopup.show(int, int):void
    }
}
