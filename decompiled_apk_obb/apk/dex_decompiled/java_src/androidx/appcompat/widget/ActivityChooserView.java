package androidx.appcompat.widget;
// SourceFile: ActivityChooserView.java from classes.dex
public class ActivityChooserView extends android.view.ViewGroup implements androidx.appcompat.widget.ActivityChooserModel$ActivityChooserModelClient {
    private final android.view.View mActivityChooserContent;
    private final android.graphics.drawable.Drawable mActivityChooserContentBackground;
    final androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter mAdapter;
    private final androidx.appcompat.widget.ActivityChooserView$Callbacks mCallbacks;
    private int mDefaultActionButtonContentDescription;
    final android.widget.FrameLayout mDefaultActivityButton;
    private final android.widget.ImageView mDefaultActivityButtonImage;
    final android.widget.FrameLayout mExpandActivityOverflowButton;
    private final android.widget.ImageView mExpandActivityOverflowButtonImage;
    int mInitialActivityCount;
    private boolean mIsAttachedToWindow;
    boolean mIsSelectingDefaultActivity;
    private final int mListPopupMaxWidth;
    private androidx.appcompat.widget.ListPopupWindow mListPopupWindow;
    final android.database.DataSetObserver mModelDataSetObserver;
    android.widget.PopupWindow$OnDismissListener mOnDismissListener;
    private final android.view.ViewTreeObserver$OnGlobalLayoutListener mOnGlobalLayoutListener;
    androidx.core.view.ActionProvider mProvider;

    public <init>(android.content.Context):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.widget.ActivityChooserView.<init>(android.content.Context, android.util.AttributeSet):void
    }
    public <init>(android.content.Context, android.util.AttributeSet):void {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.widget.ActivityChooserView.<init>(android.content.Context, android.util.AttributeSet, int):void
    }
    public <init>(android.content.Context, android.util.AttributeSet, int):void {
        // registers=14, insnsUnits=198, instructions=95, tries=0
        // type-ref: androidx.appcompat.widget.ActivityChooserView$1
        // type-ref: androidx.appcompat.widget.ActivityChooserView$2
        // type-ref: androidx.appcompat.widget.ActivityChooserView$Callbacks
        // type-ref: android.widget.FrameLayout
        // type-ref: android.widget.ImageView
        // type-ref: android.widget.FrameLayout
        // type-ref: androidx.appcompat.widget.ActivityChooserView$3
        // type-ref: androidx.appcompat.widget.ActivityChooserView$4
        // type-ref: android.widget.ImageView
        // type-ref: androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter
        // type-ref: androidx.appcompat.widget.ActivityChooserView$5
        // field-ref: androidx.appcompat.widget.ActivityChooserView->mModelDataSetObserver:android.database.DataSetObserver
        // field-ref: androidx.appcompat.widget.ActivityChooserView->mOnGlobalLayoutListener:android.view.ViewTreeObserver$OnGlobalLayoutListener
        // field-ref: androidx.appcompat.widget.ActivityChooserView->mInitialActivityCount:int
        // field-ref: androidx.appcompat.R$styleable->ActivityChooserView:int[]
        // field-ref: androidx.appcompat.R$styleable->ActivityChooserView:int[]
        // field-ref: androidx.appcompat.R$styleable->ActivityChooserView_initialActivityCount:int
        // field-ref: androidx.appcompat.widget.ActivityChooserView->mInitialActivityCount:int
        // field-ref: androidx.appcompat.R$styleable->ActivityChooserView_expandActivityOverflowButtonDrawable:int
        // field-ref: androidx.appcompat.R$layout->abc_activity_chooser_view:int
        // field-ref: androidx.appcompat.widget.ActivityChooserView->mCallbacks:androidx.appcompat.widget.ActivityChooserView$Callbacks
        // field-ref: androidx.appcompat.R$id->activity_chooser_view_content:int
        // field-ref: androidx.appcompat.widget.ActivityChooserView->mActivityChooserContent:android.view.View
        // field-ref: androidx.appcompat.widget.ActivityChooserView->mActivityChooserContentBackground:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.R$id->default_activity_button:int
        // field-ref: androidx.appcompat.widget.ActivityChooserView->mDefaultActivityButton:android.widget.FrameLayout
        // field-ref: androidx.appcompat.R$id->image:int
        // field-ref: androidx.appcompat.widget.ActivityChooserView->mDefaultActivityButtonImage:android.widget.ImageView
        // field-ref: androidx.appcompat.R$id->expand_activities_button:int
        // field-ref: androidx.appcompat.widget.ActivityChooserView->mExpandActivityOverflowButton:android.widget.FrameLayout
        // field-ref: androidx.appcompat.R$id->image:int
        // field-ref: androidx.appcompat.widget.ActivityChooserView->mExpandActivityOverflowButtonImage:android.widget.ImageView
        // field-ref: androidx.appcompat.widget.ActivityChooserView->mAdapter:androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter
        // field-ref: android.util.DisplayMetrics->widthPixels:int
        // field-ref: androidx.appcompat.R$dimen->abc_config_prefDialogWidth:int
        // field-ref: androidx.appcompat.widget.ActivityChooserView->mListPopupMaxWidth:int
        // invoke: android.view.ViewGroup.<init>(android.content.Context, android.util.AttributeSet, int):void
        // invoke: androidx.appcompat.widget.ActivityChooserView$1.<init>(androidx.appcompat.widget.ActivityChooserView):void
        // invoke: androidx.appcompat.widget.ActivityChooserView$2.<init>(androidx.appcompat.widget.ActivityChooserView):void
        // invoke: android.content.Context.obtainStyledAttributes(android.util.AttributeSet, int[], int, int):android.content.res.TypedArray
        // invoke: androidx.core.view.ViewCompat.saveAttributeDataForStyleable(android.view.View, android.content.Context, int[], android.util.AttributeSet, android.content.res.TypedArray, int, int):void
        // invoke: android.content.res.TypedArray.getInt(int, int):int
        // invoke: android.content.res.TypedArray.getDrawable(int):android.graphics.drawable.Drawable
        // invoke: android.content.res.TypedArray.recycle():void
        // invoke: androidx.appcompat.widget.ActivityChooserView.getContext():android.content.Context
        // invoke: android.view.LayoutInflater.from(android.content.Context):android.view.LayoutInflater
        // invoke: android.view.LayoutInflater.inflate(int, android.view.ViewGroup, boolean):android.view.View
        // invoke: androidx.appcompat.widget.ActivityChooserView$Callbacks.<init>(androidx.appcompat.widget.ActivityChooserView):void
        // invoke: androidx.appcompat.widget.ActivityChooserView.findViewById(int):android.view.View
        // invoke: android.view.View.getBackground():android.graphics.drawable.Drawable
        // invoke: androidx.appcompat.widget.ActivityChooserView.findViewById(int):android.view.View
        // invoke: android.widget.FrameLayout.setOnClickListener(android.view.View$OnClickListener):void
        // invoke: android.widget.FrameLayout.setOnLongClickListener(android.view.View$OnLongClickListener):void
        // invoke: android.widget.FrameLayout.findViewById(int):android.view.View
        // invoke: androidx.appcompat.widget.ActivityChooserView.findViewById(int):android.view.View
        // invoke: android.widget.FrameLayout.setOnClickListener(android.view.View$OnClickListener):void
        // invoke: androidx.appcompat.widget.ActivityChooserView$3.<init>(androidx.appcompat.widget.ActivityChooserView):void
        // invoke: android.widget.FrameLayout.setAccessibilityDelegate(android.view.View$AccessibilityDelegate):void
        // invoke: androidx.appcompat.widget.ActivityChooserView$4.<init>(androidx.appcompat.widget.ActivityChooserView, android.view.View):void
        // invoke: android.widget.FrameLayout.setOnTouchListener(android.view.View$OnTouchListener):void
        // invoke: android.widget.FrameLayout.findViewById(int):android.view.View
        // invoke: android.widget.ImageView.setImageDrawable(android.graphics.drawable.Drawable):void
        // invoke: androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter.<init>(androidx.appcompat.widget.ActivityChooserView):void
        // invoke: androidx.appcompat.widget.ActivityChooserView$5.<init>(androidx.appcompat.widget.ActivityChooserView):void
        // invoke: androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter.registerDataSetObserver(android.database.DataSetObserver):void
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
        // invoke: android.content.res.Resources.getDimensionPixelSize(int):int
        // invoke: java.lang.Math.max(int, int):int
    }
    public dismissPopup():boolean {
        // registers=3, insnsUnits=30, instructions=15, tries=0
        // field-ref: androidx.appcompat.widget.ActivityChooserView->mOnGlobalLayoutListener:android.view.ViewTreeObserver$OnGlobalLayoutListener
        // invoke: androidx.appcompat.widget.ActivityChooserView.isShowingPopup():boolean
        // invoke: androidx.appcompat.widget.ActivityChooserView.getListPopupWindow():androidx.appcompat.widget.ListPopupWindow
        // invoke: androidx.appcompat.widget.ListPopupWindow.dismiss():void
        // invoke: androidx.appcompat.widget.ActivityChooserView.getViewTreeObserver():android.view.ViewTreeObserver
        // invoke: android.view.ViewTreeObserver.isAlive():boolean
        // invoke: android.view.ViewTreeObserver.removeGlobalOnLayoutListener(android.view.ViewTreeObserver$OnGlobalLayoutListener):void
    }
    public getDataModel():androidx.appcompat.widget.ActivityChooserModel {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.ActivityChooserView->mAdapter:androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter
        // invoke: androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter.getDataModel():androidx.appcompat.widget.ActivityChooserModel
    }
    getListPopupWindow():androidx.appcompat.widget.ListPopupWindow {
        // registers=3, insnsUnits=48, instructions=22, tries=0
        // type-ref: androidx.appcompat.widget.ListPopupWindow
        // field-ref: androidx.appcompat.widget.ActivityChooserView->mListPopupWindow:androidx.appcompat.widget.ListPopupWindow
        // field-ref: androidx.appcompat.widget.ActivityChooserView->mListPopupWindow:androidx.appcompat.widget.ListPopupWindow
        // field-ref: androidx.appcompat.widget.ActivityChooserView->mAdapter:androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter
        // field-ref: androidx.appcompat.widget.ActivityChooserView->mListPopupWindow:androidx.appcompat.widget.ListPopupWindow
        // field-ref: androidx.appcompat.widget.ActivityChooserView->mListPopupWindow:androidx.appcompat.widget.ListPopupWindow
        // field-ref: androidx.appcompat.widget.ActivityChooserView->mListPopupWindow:androidx.appcompat.widget.ListPopupWindow
        // field-ref: androidx.appcompat.widget.ActivityChooserView->mCallbacks:androidx.appcompat.widget.ActivityChooserView$Callbacks
        // field-ref: androidx.appcompat.widget.ActivityChooserView->mListPopupWindow:androidx.appcompat.widget.ListPopupWindow
        // field-ref: androidx.appcompat.widget.ActivityChooserView->mCallbacks:androidx.appcompat.widget.ActivityChooserView$Callbacks
        // field-ref: androidx.appcompat.widget.ActivityChooserView->mListPopupWindow:androidx.appcompat.widget.ListPopupWindow
        // invoke: androidx.appcompat.widget.ActivityChooserView.getContext():android.content.Context
        // invoke: androidx.appcompat.widget.ListPopupWindow.<init>(android.content.Context):void
        // invoke: androidx.appcompat.widget.ListPopupWindow.setAdapter(android.widget.ListAdapter):void
        // invoke: androidx.appcompat.widget.ListPopupWindow.setAnchorView(android.view.View):void
        // invoke: androidx.appcompat.widget.ListPopupWindow.setModal(boolean):void
        // invoke: androidx.appcompat.widget.ListPopupWindow.setOnItemClickListener(android.widget.AdapterView$OnItemClickListener):void
        // invoke: androidx.appcompat.widget.ListPopupWindow.setOnDismissListener(android.widget.PopupWindow$OnDismissListener):void
    }
    public isShowingPopup():boolean {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // invoke: androidx.appcompat.widget.ActivityChooserView.getListPopupWindow():androidx.appcompat.widget.ListPopupWindow
        // invoke: androidx.appcompat.widget.ListPopupWindow.isShowing():boolean
    }
    protected onAttachedToWindow():void {
        // registers=3, insnsUnits=20, instructions=10, tries=0
        // field-ref: androidx.appcompat.widget.ActivityChooserView->mAdapter:androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter
        // field-ref: androidx.appcompat.widget.ActivityChooserView->mModelDataSetObserver:android.database.DataSetObserver
        // field-ref: androidx.appcompat.widget.ActivityChooserView->mIsAttachedToWindow:boolean
        // invoke: android.view.ViewGroup.onAttachedToWindow():void
        // invoke: androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter.getDataModel():androidx.appcompat.widget.ActivityChooserModel
        // invoke: androidx.appcompat.widget.ActivityChooserModel.registerObserver(java.lang.Object):void
    }
    protected onDetachedFromWindow():void {
        // registers=3, insnsUnits=44, instructions=21, tries=0
        // field-ref: androidx.appcompat.widget.ActivityChooserView->mAdapter:androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter
        // field-ref: androidx.appcompat.widget.ActivityChooserView->mModelDataSetObserver:android.database.DataSetObserver
        // field-ref: androidx.appcompat.widget.ActivityChooserView->mOnGlobalLayoutListener:android.view.ViewTreeObserver$OnGlobalLayoutListener
        // field-ref: androidx.appcompat.widget.ActivityChooserView->mIsAttachedToWindow:boolean
        // invoke: android.view.ViewGroup.onDetachedFromWindow():void
        // invoke: androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter.getDataModel():androidx.appcompat.widget.ActivityChooserModel
        // invoke: androidx.appcompat.widget.ActivityChooserModel.unregisterObserver(java.lang.Object):void
        // invoke: androidx.appcompat.widget.ActivityChooserView.getViewTreeObserver():android.view.ViewTreeObserver
        // invoke: android.view.ViewTreeObserver.isAlive():boolean
        // invoke: android.view.ViewTreeObserver.removeGlobalOnLayoutListener(android.view.ViewTreeObserver$OnGlobalLayoutListener):void
        // invoke: androidx.appcompat.widget.ActivityChooserView.isShowingPopup():boolean
        // invoke: androidx.appcompat.widget.ActivityChooserView.dismissPopup():boolean
    }
    protected onLayout(boolean, int, int, int, int):void {
        // registers=6, insnsUnits=18, instructions=10, tries=0
        // field-ref: androidx.appcompat.widget.ActivityChooserView->mActivityChooserContent:android.view.View
        // invoke: android.view.View.layout(int, int, int, int):void
        // invoke: androidx.appcompat.widget.ActivityChooserView.isShowingPopup():boolean
        // invoke: androidx.appcompat.widget.ActivityChooserView.dismissPopup():boolean
    }
    protected onMeasure(int, int):void {
        // registers=5, insnsUnits=35, instructions=17, tries=0
        // field-ref: androidx.appcompat.widget.ActivityChooserView->mActivityChooserContent:android.view.View
        // field-ref: androidx.appcompat.widget.ActivityChooserView->mDefaultActivityButton:android.widget.FrameLayout
        // invoke: android.widget.FrameLayout.getVisibility():int
        // invoke: android.view.View$MeasureSpec.getSize(int):int
        // invoke: android.view.View$MeasureSpec.makeMeasureSpec(int, int):int
        // invoke: androidx.appcompat.widget.ActivityChooserView.measureChild(android.view.View, int, int):void
        // invoke: android.view.View.getMeasuredWidth():int
        // invoke: android.view.View.getMeasuredHeight():int
        // invoke: androidx.appcompat.widget.ActivityChooserView.setMeasuredDimension(int, int):void
    }
    public setActivityChooserModel(androidx.appcompat.widget.ActivityChooserModel):void {
        // registers=3, insnsUnits=18, instructions=8, tries=0
        // field-ref: androidx.appcompat.widget.ActivityChooserView->mAdapter:androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter
        // invoke: androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter.setDataModel(androidx.appcompat.widget.ActivityChooserModel):void
        // invoke: androidx.appcompat.widget.ActivityChooserView.isShowingPopup():boolean
        // invoke: androidx.appcompat.widget.ActivityChooserView.dismissPopup():boolean
        // invoke: androidx.appcompat.widget.ActivityChooserView.showPopup():boolean
    }
    public setDefaultActionButtonContentDescription(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.ActivityChooserView->mDefaultActionButtonContentDescription:int
    }
    public setExpandActivityOverflowButtonContentDescription(int):void {
        // registers=3, insnsUnits=14, instructions=7, tries=0
        // field-ref: androidx.appcompat.widget.ActivityChooserView->mExpandActivityOverflowButtonImage:android.widget.ImageView
        // invoke: androidx.appcompat.widget.ActivityChooserView.getContext():android.content.Context
        // invoke: android.content.Context.getString(int):java.lang.String
        // invoke: android.widget.ImageView.setContentDescription(java.lang.CharSequence):void
    }
    public setExpandActivityOverflowButtonDrawable(android.graphics.drawable.Drawable):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.widget.ActivityChooserView->mExpandActivityOverflowButtonImage:android.widget.ImageView
        // invoke: android.widget.ImageView.setImageDrawable(android.graphics.drawable.Drawable):void
    }
    public setInitialActivityCount(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.ActivityChooserView->mInitialActivityCount:int
    }
    public setOnDismissListener(android.widget.PopupWindow$OnDismissListener):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.ActivityChooserView->mOnDismissListener:android.widget.PopupWindow$OnDismissListener
    }
    public setProvider(androidx.core.view.ActionProvider):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.ActivityChooserView->mProvider:androidx.core.view.ActionProvider
    }
    public showPopup():boolean {
        // registers=3, insnsUnits=22, instructions=13, tries=0
        // field-ref: androidx.appcompat.widget.ActivityChooserView->mIsAttachedToWindow:boolean
        // field-ref: androidx.appcompat.widget.ActivityChooserView->mIsSelectingDefaultActivity:boolean
        // field-ref: androidx.appcompat.widget.ActivityChooserView->mInitialActivityCount:int
        // invoke: androidx.appcompat.widget.ActivityChooserView.isShowingPopup():boolean
        // invoke: androidx.appcompat.widget.ActivityChooserView.showPopupUnchecked(int):void
    }
    showPopupUnchecked(int):void {
        // registers=7, insnsUnits=158, instructions=77, tries=0
        // const-string: "No data model. Did you call #setDataModel?"
        // type-ref: android.graphics.drawable.ColorDrawable
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.appcompat.widget.ActivityChooserView->mAdapter:androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter
        // field-ref: androidx.appcompat.widget.ActivityChooserView->mOnGlobalLayoutListener:android.view.ViewTreeObserver$OnGlobalLayoutListener
        // field-ref: androidx.appcompat.widget.ActivityChooserView->mDefaultActivityButton:android.widget.FrameLayout
        // field-ref: androidx.appcompat.widget.ActivityChooserView->mAdapter:androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter
        // field-ref: androidx.appcompat.widget.ActivityChooserView->mAdapter:androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter
        // field-ref: androidx.appcompat.widget.ActivityChooserView->mAdapter:androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter
        // field-ref: androidx.appcompat.widget.ActivityChooserView->mAdapter:androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter
        // field-ref: androidx.appcompat.widget.ActivityChooserView->mAdapter:androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter
        // field-ref: androidx.appcompat.widget.ActivityChooserView->mIsSelectingDefaultActivity:boolean
        // field-ref: androidx.appcompat.widget.ActivityChooserView->mAdapter:androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter
        // field-ref: androidx.appcompat.widget.ActivityChooserView->mAdapter:androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter
        // field-ref: androidx.appcompat.widget.ActivityChooserView->mAdapter:androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter
        // field-ref: androidx.appcompat.widget.ActivityChooserView->mListPopupMaxWidth:int
        // field-ref: androidx.appcompat.widget.ActivityChooserView->mProvider:androidx.core.view.ActionProvider
        // field-ref: androidx.appcompat.R$string->abc_activitychooserview_choose_application:int
        // invoke: androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter.getDataModel():androidx.appcompat.widget.ActivityChooserModel
        // invoke: androidx.appcompat.widget.ActivityChooserView.getViewTreeObserver():android.view.ViewTreeObserver
        // invoke: android.view.ViewTreeObserver.addOnGlobalLayoutListener(android.view.ViewTreeObserver$OnGlobalLayoutListener):void
        // invoke: android.widget.FrameLayout.getVisibility():int
        // invoke: androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter.getActivityCount():int
        // invoke: androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter.setShowFooterView(boolean):void
        // invoke: androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter.setMaxActivityCount(int):void
        // invoke: androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter.setShowFooterView(boolean):void
        // invoke: androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter.setMaxActivityCount(int):void
        // invoke: androidx.appcompat.widget.ActivityChooserView.getListPopupWindow():androidx.appcompat.widget.ListPopupWindow
        // invoke: androidx.appcompat.widget.ListPopupWindow.isShowing():boolean
        // invoke: androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter.setShowDefaultActivity(boolean, boolean):void
        // invoke: androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter.setShowDefaultActivity(boolean, boolean):void
        // invoke: androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter.measureContentWidth():int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: androidx.appcompat.widget.ListPopupWindow.setContentWidth(int):void
        // invoke: androidx.appcompat.widget.ListPopupWindow.show():void
        // invoke: androidx.core.view.ActionProvider.subUiVisibilityChanged(boolean):void
        // invoke: androidx.appcompat.widget.ListPopupWindow.getListView():android.widget.ListView
        // invoke: androidx.appcompat.widget.ActivityChooserView.getContext():android.content.Context
        // invoke: android.content.Context.getString(int):java.lang.String
        // invoke: android.widget.ListView.setContentDescription(java.lang.CharSequence):void
        // invoke: androidx.appcompat.widget.ListPopupWindow.getListView():android.widget.ListView
        // invoke: android.graphics.drawable.ColorDrawable.<init>(int):void
        // invoke: android.widget.ListView.setSelector(android.graphics.drawable.Drawable):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    updateAppearance():void {
        // registers=7, insnsUnits=126, instructions=63, tries=0
        // type-ref: java.lang.Object[]
        // field-ref: androidx.appcompat.widget.ActivityChooserView->mAdapter:androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter
        // field-ref: androidx.appcompat.widget.ActivityChooserView->mExpandActivityOverflowButton:android.widget.FrameLayout
        // field-ref: androidx.appcompat.widget.ActivityChooserView->mExpandActivityOverflowButton:android.widget.FrameLayout
        // field-ref: androidx.appcompat.widget.ActivityChooserView->mAdapter:androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter
        // field-ref: androidx.appcompat.widget.ActivityChooserView->mAdapter:androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter
        // field-ref: androidx.appcompat.widget.ActivityChooserView->mDefaultActivityButton:android.widget.FrameLayout
        // field-ref: androidx.appcompat.widget.ActivityChooserView->mDefaultActivityButton:android.widget.FrameLayout
        // field-ref: androidx.appcompat.widget.ActivityChooserView->mAdapter:androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter
        // field-ref: androidx.appcompat.widget.ActivityChooserView->mDefaultActivityButtonImage:android.widget.ImageView
        // field-ref: androidx.appcompat.widget.ActivityChooserView->mDefaultActionButtonContentDescription:int
        // field-ref: androidx.appcompat.widget.ActivityChooserView->mDefaultActionButtonContentDescription:int
        // field-ref: androidx.appcompat.widget.ActivityChooserView->mDefaultActivityButton:android.widget.FrameLayout
        // field-ref: androidx.appcompat.widget.ActivityChooserView->mDefaultActivityButton:android.widget.FrameLayout
        // field-ref: androidx.appcompat.widget.ActivityChooserView->mActivityChooserContent:android.view.View
        // field-ref: androidx.appcompat.widget.ActivityChooserView->mActivityChooserContentBackground:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.widget.ActivityChooserView->mActivityChooserContent:android.view.View
        // invoke: androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter.getCount():int
        // invoke: android.widget.FrameLayout.setEnabled(boolean):void
        // invoke: android.widget.FrameLayout.setEnabled(boolean):void
        // invoke: androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter.getActivityCount():int
        // invoke: androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter.getHistorySize():int
        // invoke: android.widget.FrameLayout.setVisibility(int):void
        // invoke: android.widget.FrameLayout.setVisibility(int):void
        // invoke: androidx.appcompat.widget.ActivityChooserView$ActivityChooserViewAdapter.getDefaultActivity():android.content.pm.ResolveInfo
        // invoke: androidx.appcompat.widget.ActivityChooserView.getContext():android.content.Context
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.pm.ResolveInfo.loadIcon(android.content.pm.PackageManager):android.graphics.drawable.Drawable
        // invoke: android.widget.ImageView.setImageDrawable(android.graphics.drawable.Drawable):void
        // invoke: android.content.pm.ResolveInfo.loadLabel(android.content.pm.PackageManager):java.lang.CharSequence
        // invoke: androidx.appcompat.widget.ActivityChooserView.getContext():android.content.Context
        // invoke: android.content.Context.getString(int, java.lang.Object[]):java.lang.String
        // invoke: android.widget.FrameLayout.setContentDescription(java.lang.CharSequence):void
        // invoke: android.widget.FrameLayout.getVisibility():int
        // invoke: android.view.View.setBackgroundDrawable(android.graphics.drawable.Drawable):void
        // invoke: android.view.View.setBackgroundDrawable(android.graphics.drawable.Drawable):void
    }
}
