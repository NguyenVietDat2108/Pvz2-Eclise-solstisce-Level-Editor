package androidx.appcompat.app;
// SourceFile: AlertController.java from classes.dex
class AlertController {
    android.widget.ListAdapter mAdapter;
    private int mAlertDialogLayout;
    private final android.view.View$OnClickListener mButtonHandler;
    private final int mButtonIconDimen;
    android.widget.Button mButtonNegative;
    private android.graphics.drawable.Drawable mButtonNegativeIcon;
    android.os.Message mButtonNegativeMessage;
    private java.lang.CharSequence mButtonNegativeText;
    android.widget.Button mButtonNeutral;
    private android.graphics.drawable.Drawable mButtonNeutralIcon;
    android.os.Message mButtonNeutralMessage;
    private java.lang.CharSequence mButtonNeutralText;
    private int mButtonPanelLayoutHint;
    private int mButtonPanelSideLayout;
    android.widget.Button mButtonPositive;
    private android.graphics.drawable.Drawable mButtonPositiveIcon;
    android.os.Message mButtonPositiveMessage;
    private java.lang.CharSequence mButtonPositiveText;
    int mCheckedItem;
    private final android.content.Context mContext;
    private android.view.View mCustomTitleView;
    final androidx.appcompat.app.AppCompatDialog mDialog;
    android.os.Handler mHandler;
    private android.graphics.drawable.Drawable mIcon;
    private int mIconId;
    private android.widget.ImageView mIconView;
    int mListItemLayout;
    int mListLayout;
    android.widget.ListView mListView;
    private java.lang.CharSequence mMessage;
    private android.widget.TextView mMessageView;
    int mMultiChoiceItemLayout;
    androidx.core.widget.NestedScrollView mScrollView;
    private boolean mShowTitle;
    int mSingleChoiceItemLayout;
    private java.lang.CharSequence mTitle;
    private android.widget.TextView mTitleView;
    private android.view.View mView;
    private int mViewLayoutResId;
    private int mViewSpacingBottom;
    private int mViewSpacingLeft;
    private int mViewSpacingRight;
    private boolean mViewSpacingSpecified;
    private int mViewSpacingTop;
    private final android.view.Window mWindow;

    public <init>(android.content.Context, androidx.appcompat.app.AppCompatDialog, android.view.Window):void {
        // registers=7, insnsUnits=114, instructions=57, tries=0
        // type-ref: androidx.appcompat.app.AlertController$1
        // type-ref: androidx.appcompat.app.AlertController$ButtonHandler
        // field-ref: androidx.appcompat.app.AlertController->mViewSpacingSpecified:boolean
        // field-ref: androidx.appcompat.app.AlertController->mIconId:int
        // field-ref: androidx.appcompat.app.AlertController->mCheckedItem:int
        // field-ref: androidx.appcompat.app.AlertController->mButtonPanelLayoutHint:int
        // field-ref: androidx.appcompat.app.AlertController->mButtonHandler:android.view.View$OnClickListener
        // field-ref: androidx.appcompat.app.AlertController->mContext:android.content.Context
        // field-ref: androidx.appcompat.app.AlertController->mDialog:androidx.appcompat.app.AppCompatDialog
        // field-ref: androidx.appcompat.app.AlertController->mWindow:android.view.Window
        // field-ref: androidx.appcompat.app.AlertController->mHandler:android.os.Handler
        // field-ref: androidx.appcompat.R$styleable->AlertDialog:int[]
        // field-ref: androidx.appcompat.R$attr->alertDialogStyle:int
        // field-ref: androidx.appcompat.R$styleable->AlertDialog_android_layout:int
        // field-ref: androidx.appcompat.app.AlertController->mAlertDialogLayout:int
        // field-ref: androidx.appcompat.R$styleable->AlertDialog_buttonPanelSideLayout:int
        // field-ref: androidx.appcompat.app.AlertController->mButtonPanelSideLayout:int
        // field-ref: androidx.appcompat.R$styleable->AlertDialog_listLayout:int
        // field-ref: androidx.appcompat.app.AlertController->mListLayout:int
        // field-ref: androidx.appcompat.R$styleable->AlertDialog_multiChoiceItemLayout:int
        // field-ref: androidx.appcompat.app.AlertController->mMultiChoiceItemLayout:int
        // field-ref: androidx.appcompat.R$styleable->AlertDialog_singleChoiceItemLayout:int
        // field-ref: androidx.appcompat.app.AlertController->mSingleChoiceItemLayout:int
        // field-ref: androidx.appcompat.R$styleable->AlertDialog_listItemLayout:int
        // field-ref: androidx.appcompat.app.AlertController->mListItemLayout:int
        // field-ref: androidx.appcompat.R$styleable->AlertDialog_showTitle:int
        // field-ref: androidx.appcompat.app.AlertController->mShowTitle:boolean
        // field-ref: androidx.appcompat.R$styleable->AlertDialog_buttonIconDimen:int
        // field-ref: androidx.appcompat.app.AlertController->mButtonIconDimen:int
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.appcompat.app.AlertController$1.<init>(androidx.appcompat.app.AlertController):void
        // invoke: androidx.appcompat.app.AlertController$ButtonHandler.<init>(android.content.DialogInterface):void
        // invoke: android.content.Context.obtainStyledAttributes(android.util.AttributeSet, int[], int, int):android.content.res.TypedArray
        // invoke: android.content.res.TypedArray.getResourceId(int, int):int
        // invoke: android.content.res.TypedArray.getResourceId(int, int):int
        // invoke: android.content.res.TypedArray.getResourceId(int, int):int
        // invoke: android.content.res.TypedArray.getResourceId(int, int):int
        // invoke: android.content.res.TypedArray.getResourceId(int, int):int
        // invoke: android.content.res.TypedArray.getResourceId(int, int):int
        // invoke: android.content.res.TypedArray.getBoolean(int, boolean):boolean
        // invoke: android.content.res.TypedArray.getDimensionPixelSize(int, int):int
        // invoke: android.content.res.TypedArray.recycle():void
        // invoke: androidx.appcompat.app.AppCompatDialog.supportRequestWindowFeature(int):boolean
    }
    static canTextInput(android.view.View):boolean {
        // registers=5, insnsUnits=36, instructions=21, tries=0
        // type-ref: android.view.ViewGroup
        // type-ref: android.view.ViewGroup
        // invoke: android.view.View.onCheckIsTextEditor():boolean
        // invoke: android.view.ViewGroup.getChildCount():int
        // invoke: android.view.ViewGroup.getChildAt(int):android.view.View
        // invoke: androidx.appcompat.app.AlertController.canTextInput(android.view.View):boolean
    }
    private centerButton(android.widget.Button):void {
        // registers=4, insnsUnits=17, instructions=9, tries=0
        // type-ref: android.widget.LinearLayout$LayoutParams
        // field-ref: android.widget.LinearLayout$LayoutParams->gravity:int
        // field-ref: android.widget.LinearLayout$LayoutParams->weight:float
        // invoke: android.widget.Button.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: android.widget.Button.setLayoutParams(android.view.ViewGroup$LayoutParams):void
    }
    static manageScrollIndicators(android.view.View, android.view.View, android.view.View):void {
        // registers=6, insnsUnits=32, instructions=20, tries=0
        // invoke: android.view.View.canScrollVertically(int):boolean
        // invoke: android.view.View.setVisibility(int):void
        // invoke: android.view.View.canScrollVertically(int):boolean
        // invoke: android.view.View.setVisibility(int):void
    }
    private resolvePanel(android.view.View, android.view.View):android.view.ViewGroup {
        // registers=5, insnsUnits=43, instructions=22, tries=0
        // type-ref: android.view.ViewStub
        // type-ref: android.view.ViewStub
        // type-ref: android.view.ViewGroup
        // type-ref: android.view.ViewGroup
        // type-ref: android.view.ViewGroup
        // type-ref: android.view.ViewStub
        // type-ref: android.view.ViewStub
        // type-ref: android.view.ViewGroup
        // invoke: android.view.ViewStub.inflate():android.view.View
        // invoke: android.view.View.getParent():android.view.ViewParent
        // invoke: android.view.ViewGroup.removeView(android.view.View):void
        // invoke: android.view.ViewStub.inflate():android.view.View
    }
    private selectContentView():int {
        // registers=4, insnsUnits=16, instructions=10, tries=0
        // field-ref: androidx.appcompat.app.AlertController->mButtonPanelSideLayout:int
        // field-ref: androidx.appcompat.app.AlertController->mAlertDialogLayout:int
        // field-ref: androidx.appcompat.app.AlertController->mButtonPanelLayoutHint:int
        // field-ref: androidx.appcompat.app.AlertController->mAlertDialogLayout:int
    }
    private setScrollIndicators(android.view.ViewGroup, android.view.View, int, int):void {
        // registers=9, insnsUnits=120, instructions=56, tries=0
        // type-ref: androidx.appcompat.app.AlertController$2
        // type-ref: androidx.appcompat.app.AlertController$3
        // type-ref: androidx.appcompat.app.AlertController$4
        // type-ref: androidx.appcompat.app.AlertController$5
        // field-ref: androidx.appcompat.app.AlertController->mWindow:android.view.Window
        // field-ref: androidx.appcompat.R$id->scrollIndicatorUp:int
        // field-ref: androidx.appcompat.app.AlertController->mWindow:android.view.Window
        // field-ref: androidx.appcompat.R$id->scrollIndicatorDown:int
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.appcompat.app.AlertController->mMessage:java.lang.CharSequence
        // field-ref: androidx.appcompat.app.AlertController->mScrollView:androidx.core.widget.NestedScrollView
        // field-ref: androidx.appcompat.app.AlertController->mScrollView:androidx.core.widget.NestedScrollView
        // field-ref: androidx.appcompat.app.AlertController->mListView:android.widget.ListView
        // field-ref: androidx.appcompat.app.AlertController->mListView:android.widget.ListView
        // invoke: android.view.Window.findViewById(int):android.view.View
        // invoke: android.view.Window.findViewById(int):android.view.View
        // invoke: androidx.core.view.ViewCompat.setScrollIndicators(android.view.View, int, int):void
        // invoke: android.view.ViewGroup.removeView(android.view.View):void
        // invoke: android.view.ViewGroup.removeView(android.view.View):void
        // invoke: android.view.ViewGroup.removeView(android.view.View):void
        // invoke: android.view.ViewGroup.removeView(android.view.View):void
        // invoke: androidx.appcompat.app.AlertController$2.<init>(androidx.appcompat.app.AlertController, android.view.View, android.view.View):void
        // invoke: androidx.core.widget.NestedScrollView.setOnScrollChangeListener(androidx.core.widget.NestedScrollView$OnScrollChangeListener):void
        // invoke: androidx.appcompat.app.AlertController$3.<init>(androidx.appcompat.app.AlertController, android.view.View, android.view.View):void
        // invoke: androidx.core.widget.NestedScrollView.post(java.lang.Runnable):boolean
        // invoke: androidx.appcompat.app.AlertController$4.<init>(androidx.appcompat.app.AlertController, android.view.View, android.view.View):void
        // invoke: android.widget.ListView.setOnScrollListener(android.widget.AbsListView$OnScrollListener):void
        // invoke: androidx.appcompat.app.AlertController$5.<init>(androidx.appcompat.app.AlertController, android.view.View, android.view.View):void
        // invoke: android.widget.ListView.post(java.lang.Runnable):boolean
        // invoke: android.view.ViewGroup.removeView(android.view.View):void
        // invoke: android.view.ViewGroup.removeView(android.view.View):void
    }
    private setupButtons(android.view.ViewGroup):void {
        // registers=9, insnsUnits=240, instructions=115, tries=0
        // type-ref: android.widget.Button
        // type-ref: android.widget.Button
        // type-ref: android.widget.Button
        // field-ref: androidx.appcompat.app.AlertController->mButtonPositive:android.widget.Button
        // field-ref: androidx.appcompat.app.AlertController->mButtonHandler:android.view.View$OnClickListener
        // field-ref: androidx.appcompat.app.AlertController->mButtonPositiveText:java.lang.CharSequence
        // field-ref: androidx.appcompat.app.AlertController->mButtonPositiveIcon:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.app.AlertController->mButtonPositive:android.widget.Button
        // field-ref: androidx.appcompat.app.AlertController->mButtonPositive:android.widget.Button
        // field-ref: androidx.appcompat.app.AlertController->mButtonPositiveText:java.lang.CharSequence
        // field-ref: androidx.appcompat.app.AlertController->mButtonPositiveIcon:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.app.AlertController->mButtonIconDimen:int
        // field-ref: androidx.appcompat.app.AlertController->mButtonPositive:android.widget.Button
        // field-ref: androidx.appcompat.app.AlertController->mButtonPositiveIcon:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.app.AlertController->mButtonPositive:android.widget.Button
        // field-ref: androidx.appcompat.app.AlertController->mButtonNegative:android.widget.Button
        // field-ref: androidx.appcompat.app.AlertController->mButtonHandler:android.view.View$OnClickListener
        // field-ref: androidx.appcompat.app.AlertController->mButtonNegativeText:java.lang.CharSequence
        // field-ref: androidx.appcompat.app.AlertController->mButtonNegativeIcon:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.app.AlertController->mButtonNegative:android.widget.Button
        // field-ref: androidx.appcompat.app.AlertController->mButtonNegative:android.widget.Button
        // field-ref: androidx.appcompat.app.AlertController->mButtonNegativeText:java.lang.CharSequence
        // field-ref: androidx.appcompat.app.AlertController->mButtonNegativeIcon:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.app.AlertController->mButtonIconDimen:int
        // field-ref: androidx.appcompat.app.AlertController->mButtonNegative:android.widget.Button
        // field-ref: androidx.appcompat.app.AlertController->mButtonNegativeIcon:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.app.AlertController->mButtonNegative:android.widget.Button
        // field-ref: androidx.appcompat.app.AlertController->mButtonNeutral:android.widget.Button
        // field-ref: androidx.appcompat.app.AlertController->mButtonHandler:android.view.View$OnClickListener
        // field-ref: androidx.appcompat.app.AlertController->mButtonNeutralText:java.lang.CharSequence
        // field-ref: androidx.appcompat.app.AlertController->mButtonNeutralIcon:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.app.AlertController->mButtonNeutral:android.widget.Button
        // field-ref: androidx.appcompat.app.AlertController->mButtonNeutral:android.widget.Button
        // field-ref: androidx.appcompat.app.AlertController->mButtonNeutralText:java.lang.CharSequence
        // field-ref: androidx.appcompat.app.AlertController->mButtonNeutralIcon:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.app.AlertController->mButtonIconDimen:int
        // field-ref: androidx.appcompat.app.AlertController->mButtonNeutral:android.widget.Button
        // field-ref: androidx.appcompat.app.AlertController->mButtonNeutralIcon:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.app.AlertController->mButtonNeutral:android.widget.Button
        // field-ref: androidx.appcompat.app.AlertController->mContext:android.content.Context
        // field-ref: androidx.appcompat.app.AlertController->mButtonPositive:android.widget.Button
        // field-ref: androidx.appcompat.app.AlertController->mButtonNegative:android.widget.Button
        // field-ref: androidx.appcompat.app.AlertController->mButtonNeutral:android.widget.Button
        // invoke: android.view.ViewGroup.findViewById(int):android.view.View
        // invoke: android.widget.Button.setOnClickListener(android.view.View$OnClickListener):void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.widget.Button.setVisibility(int):void
        // invoke: android.widget.Button.setText(java.lang.CharSequence):void
        // invoke: android.graphics.drawable.Drawable.setBounds(int, int, int, int):void
        // invoke: android.widget.Button.setCompoundDrawables(android.graphics.drawable.Drawable, android.graphics.drawable.Drawable, android.graphics.drawable.Drawable, android.graphics.drawable.Drawable):void
        // invoke: android.widget.Button.setVisibility(int):void
        // invoke: android.view.ViewGroup.findViewById(int):android.view.View
        // invoke: android.widget.Button.setOnClickListener(android.view.View$OnClickListener):void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.widget.Button.setVisibility(int):void
        // invoke: android.widget.Button.setText(java.lang.CharSequence):void
        // invoke: android.graphics.drawable.Drawable.setBounds(int, int, int, int):void
        // invoke: android.widget.Button.setCompoundDrawables(android.graphics.drawable.Drawable, android.graphics.drawable.Drawable, android.graphics.drawable.Drawable, android.graphics.drawable.Drawable):void
        // invoke: android.widget.Button.setVisibility(int):void
        // invoke: android.view.ViewGroup.findViewById(int):android.view.View
        // invoke: android.widget.Button.setOnClickListener(android.view.View$OnClickListener):void
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.widget.Button.setVisibility(int):void
        // invoke: android.widget.Button.setText(java.lang.CharSequence):void
        // invoke: android.graphics.drawable.Drawable.setBounds(int, int, int, int):void
        // invoke: android.widget.Button.setCompoundDrawables(android.graphics.drawable.Drawable, android.graphics.drawable.Drawable, android.graphics.drawable.Drawable, android.graphics.drawable.Drawable):void
        // invoke: android.widget.Button.setVisibility(int):void
        // invoke: androidx.appcompat.app.AlertController.shouldCenterSingleButton(android.content.Context):boolean
        // invoke: androidx.appcompat.app.AlertController.centerButton(android.widget.Button):void
        // invoke: androidx.appcompat.app.AlertController.centerButton(android.widget.Button):void
        // invoke: androidx.appcompat.app.AlertController.centerButton(android.widget.Button):void
        // invoke: android.view.ViewGroup.setVisibility(int):void
    }
    private setupContent(android.view.ViewGroup):void {
        // registers=6, insnsUnits=92, instructions=44, tries=0
        // type-ref: androidx.core.widget.NestedScrollView
        // type-ref: android.widget.TextView
        // type-ref: android.view.ViewGroup
        // type-ref: android.view.ViewGroup$LayoutParams
        // field-ref: androidx.appcompat.app.AlertController->mWindow:android.view.Window
        // field-ref: androidx.appcompat.R$id->scrollView:int
        // field-ref: androidx.appcompat.app.AlertController->mScrollView:androidx.core.widget.NestedScrollView
        // field-ref: androidx.appcompat.app.AlertController->mScrollView:androidx.core.widget.NestedScrollView
        // field-ref: androidx.appcompat.app.AlertController->mMessageView:android.widget.TextView
        // field-ref: androidx.appcompat.app.AlertController->mMessage:java.lang.CharSequence
        // field-ref: androidx.appcompat.app.AlertController->mScrollView:androidx.core.widget.NestedScrollView
        // field-ref: androidx.appcompat.app.AlertController->mMessageView:android.widget.TextView
        // field-ref: androidx.appcompat.app.AlertController->mListView:android.widget.ListView
        // field-ref: androidx.appcompat.app.AlertController->mScrollView:androidx.core.widget.NestedScrollView
        // field-ref: androidx.appcompat.app.AlertController->mScrollView:androidx.core.widget.NestedScrollView
        // field-ref: androidx.appcompat.app.AlertController->mListView:android.widget.ListView
        // invoke: android.view.Window.findViewById(int):android.view.View
        // invoke: androidx.core.widget.NestedScrollView.setFocusable(boolean):void
        // invoke: androidx.core.widget.NestedScrollView.setNestedScrollingEnabled(boolean):void
        // invoke: android.view.ViewGroup.findViewById(int):android.view.View
        // invoke: android.widget.TextView.setText(java.lang.CharSequence):void
        // invoke: android.widget.TextView.setVisibility(int):void
        // invoke: androidx.core.widget.NestedScrollView.removeView(android.view.View):void
        // invoke: androidx.core.widget.NestedScrollView.getParent():android.view.ViewParent
        // invoke: android.view.ViewGroup.indexOfChild(android.view.View):int
        // invoke: android.view.ViewGroup.removeViewAt(int):void
        // invoke: android.view.ViewGroup$LayoutParams.<init>(int, int):void
        // invoke: android.view.ViewGroup.addView(android.view.View, int, android.view.ViewGroup$LayoutParams):void
        // invoke: android.view.ViewGroup.setVisibility(int):void
    }
    private setupCustomContent(android.view.ViewGroup):void {
        // registers=7, insnsUnits=98, instructions=51, tries=0
        // type-ref: android.widget.FrameLayout
        // type-ref: android.view.ViewGroup$LayoutParams
        // type-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams
        // field-ref: androidx.appcompat.app.AlertController->mView:android.view.View
        // field-ref: androidx.appcompat.app.AlertController->mViewLayoutResId:int
        // field-ref: androidx.appcompat.app.AlertController->mContext:android.content.Context
        // field-ref: androidx.appcompat.app.AlertController->mViewLayoutResId:int
        // field-ref: androidx.appcompat.app.AlertController->mWindow:android.view.Window
        // field-ref: androidx.appcompat.app.AlertController->mWindow:android.view.Window
        // field-ref: androidx.appcompat.R$id->custom:int
        // field-ref: androidx.appcompat.app.AlertController->mViewSpacingSpecified:boolean
        // field-ref: androidx.appcompat.app.AlertController->mViewSpacingLeft:int
        // field-ref: androidx.appcompat.app.AlertController->mViewSpacingTop:int
        // field-ref: androidx.appcompat.app.AlertController->mViewSpacingRight:int
        // field-ref: androidx.appcompat.app.AlertController->mViewSpacingBottom:int
        // field-ref: androidx.appcompat.app.AlertController->mListView:android.widget.ListView
        // field-ref: androidx.appcompat.widget.LinearLayoutCompat$LayoutParams->weight:float
        // invoke: android.view.LayoutInflater.from(android.content.Context):android.view.LayoutInflater
        // invoke: android.view.LayoutInflater.inflate(int, android.view.ViewGroup, boolean):android.view.View
        // invoke: androidx.appcompat.app.AlertController.canTextInput(android.view.View):boolean
        // invoke: android.view.Window.setFlags(int, int):void
        // invoke: android.view.Window.findViewById(int):android.view.View
        // invoke: android.view.ViewGroup$LayoutParams.<init>(int, int):void
        // invoke: android.widget.FrameLayout.addView(android.view.View, android.view.ViewGroup$LayoutParams):void
        // invoke: android.widget.FrameLayout.setPadding(int, int, int, int):void
        // invoke: android.view.ViewGroup.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: android.view.ViewGroup.setVisibility(int):void
    }
    private setupTitle(android.view.ViewGroup):void {
        // registers=7, insnsUnits=151, instructions=73, tries=0
        // type-ref: android.view.ViewGroup$LayoutParams
        // type-ref: android.widget.ImageView
        // type-ref: android.widget.TextView
        // field-ref: androidx.appcompat.app.AlertController->mCustomTitleView:android.view.View
        // field-ref: androidx.appcompat.app.AlertController->mCustomTitleView:android.view.View
        // field-ref: androidx.appcompat.app.AlertController->mWindow:android.view.Window
        // field-ref: androidx.appcompat.R$id->title_template:int
        // field-ref: androidx.appcompat.app.AlertController->mWindow:android.view.Window
        // field-ref: androidx.appcompat.app.AlertController->mIconView:android.widget.ImageView
        // field-ref: androidx.appcompat.app.AlertController->mTitle:java.lang.CharSequence
        // field-ref: androidx.appcompat.app.AlertController->mShowTitle:boolean
        // field-ref: androidx.appcompat.app.AlertController->mWindow:android.view.Window
        // field-ref: androidx.appcompat.R$id->alertTitle:int
        // field-ref: androidx.appcompat.app.AlertController->mTitleView:android.widget.TextView
        // field-ref: androidx.appcompat.app.AlertController->mTitle:java.lang.CharSequence
        // field-ref: androidx.appcompat.app.AlertController->mIconId:int
        // field-ref: androidx.appcompat.app.AlertController->mIconView:android.widget.ImageView
        // field-ref: androidx.appcompat.app.AlertController->mIcon:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.app.AlertController->mIconView:android.widget.ImageView
        // field-ref: androidx.appcompat.app.AlertController->mTitleView:android.widget.TextView
        // field-ref: androidx.appcompat.app.AlertController->mIconView:android.widget.ImageView
        // field-ref: androidx.appcompat.app.AlertController->mIconView:android.widget.ImageView
        // field-ref: androidx.appcompat.app.AlertController->mIconView:android.widget.ImageView
        // field-ref: androidx.appcompat.app.AlertController->mIconView:android.widget.ImageView
        // field-ref: androidx.appcompat.app.AlertController->mIconView:android.widget.ImageView
        // field-ref: androidx.appcompat.app.AlertController->mWindow:android.view.Window
        // field-ref: androidx.appcompat.R$id->title_template:int
        // field-ref: androidx.appcompat.app.AlertController->mIconView:android.widget.ImageView
        // invoke: android.view.ViewGroup$LayoutParams.<init>(int, int):void
        // invoke: android.view.ViewGroup.addView(android.view.View, int, android.view.ViewGroup$LayoutParams):void
        // invoke: android.view.Window.findViewById(int):android.view.View
        // invoke: android.view.View.setVisibility(int):void
        // invoke: android.view.Window.findViewById(int):android.view.View
        // invoke: android.text.TextUtils.isEmpty(java.lang.CharSequence):boolean
        // invoke: android.view.Window.findViewById(int):android.view.View
        // invoke: android.widget.TextView.setText(java.lang.CharSequence):void
        // invoke: android.widget.ImageView.setImageResource(int):void
        // invoke: android.widget.ImageView.setImageDrawable(android.graphics.drawable.Drawable):void
        // invoke: android.widget.ImageView.getPaddingLeft():int
        // invoke: android.widget.ImageView.getPaddingTop():int
        // invoke: android.widget.ImageView.getPaddingRight():int
        // invoke: android.widget.ImageView.getPaddingBottom():int
        // invoke: android.widget.TextView.setPadding(int, int, int, int):void
        // invoke: android.widget.ImageView.setVisibility(int):void
        // invoke: android.view.Window.findViewById(int):android.view.View
        // invoke: android.view.View.setVisibility(int):void
        // invoke: android.widget.ImageView.setVisibility(int):void
        // invoke: android.view.ViewGroup.setVisibility(int):void
    }
    private setupView():void {
        // registers=10, insnsUnits=225, instructions=115, tries=0
        // type-ref: android.view.ViewGroup
        // type-ref: androidx.appcompat.app.AlertController$RecycleListView
        // type-ref: androidx.appcompat.app.AlertController$RecycleListView
        // field-ref: androidx.appcompat.app.AlertController->mWindow:android.view.Window
        // field-ref: androidx.appcompat.R$id->parentPanel:int
        // field-ref: androidx.appcompat.R$id->topPanel:int
        // field-ref: androidx.appcompat.R$id->contentPanel:int
        // field-ref: androidx.appcompat.R$id->buttonPanel:int
        // field-ref: androidx.appcompat.R$id->customPanel:int
        // field-ref: androidx.appcompat.R$id->topPanel:int
        // field-ref: androidx.appcompat.R$id->contentPanel:int
        // field-ref: androidx.appcompat.R$id->buttonPanel:int
        // field-ref: androidx.appcompat.R$id->textSpacerNoButtons:int
        // field-ref: androidx.appcompat.app.AlertController->mScrollView:androidx.core.widget.NestedScrollView
        // field-ref: androidx.appcompat.app.AlertController->mMessage:java.lang.CharSequence
        // field-ref: androidx.appcompat.app.AlertController->mListView:android.widget.ListView
        // field-ref: androidx.appcompat.R$id->titleDividerNoCustom:int
        // field-ref: androidx.appcompat.R$id->textSpacerNoTitle:int
        // field-ref: androidx.appcompat.app.AlertController->mListView:android.widget.ListView
        // field-ref: androidx.appcompat.app.AlertController->mListView:android.widget.ListView
        // field-ref: androidx.appcompat.app.AlertController->mScrollView:androidx.core.widget.NestedScrollView
        // field-ref: androidx.appcompat.app.AlertController->mListView:android.widget.ListView
        // field-ref: androidx.appcompat.app.AlertController->mAdapter:android.widget.ListAdapter
        // field-ref: androidx.appcompat.app.AlertController->mCheckedItem:int
        // invoke: android.view.Window.findViewById(int):android.view.View
        // invoke: android.view.View.findViewById(int):android.view.View
        // invoke: android.view.View.findViewById(int):android.view.View
        // invoke: android.view.View.findViewById(int):android.view.View
        // invoke: android.view.View.findViewById(int):android.view.View
        // invoke: androidx.appcompat.app.AlertController.setupCustomContent(android.view.ViewGroup):void
        // invoke: android.view.ViewGroup.findViewById(int):android.view.View
        // invoke: android.view.ViewGroup.findViewById(int):android.view.View
        // invoke: android.view.ViewGroup.findViewById(int):android.view.View
        // invoke: androidx.appcompat.app.AlertController.resolvePanel(android.view.View, android.view.View):android.view.ViewGroup
        // invoke: androidx.appcompat.app.AlertController.resolvePanel(android.view.View, android.view.View):android.view.ViewGroup
        // invoke: androidx.appcompat.app.AlertController.resolvePanel(android.view.View, android.view.View):android.view.ViewGroup
        // invoke: androidx.appcompat.app.AlertController.setupContent(android.view.ViewGroup):void
        // invoke: androidx.appcompat.app.AlertController.setupButtons(android.view.ViewGroup):void
        // invoke: androidx.appcompat.app.AlertController.setupTitle(android.view.ViewGroup):void
        // invoke: android.view.ViewGroup.getVisibility():int
        // invoke: android.view.ViewGroup.getVisibility():int
        // invoke: android.view.ViewGroup.getVisibility():int
        // invoke: android.view.ViewGroup.findViewById(int):android.view.View
        // invoke: android.view.View.setVisibility(int):void
        // invoke: androidx.core.widget.NestedScrollView.setClipToPadding(boolean):void
        // invoke: android.view.ViewGroup.findViewById(int):android.view.View
        // invoke: android.view.View.setVisibility(int):void
        // invoke: android.view.ViewGroup.findViewById(int):android.view.View
        // invoke: android.view.View.setVisibility(int):void
        // invoke: androidx.appcompat.app.AlertController$RecycleListView.setHasDecor(boolean, boolean):void
        // invoke: androidx.appcompat.app.AlertController.setScrollIndicators(android.view.ViewGroup, android.view.View, int, int):void
        // invoke: android.widget.ListView.setAdapter(android.widget.ListAdapter):void
        // invoke: android.widget.ListView.setItemChecked(int, boolean):void
        // invoke: android.widget.ListView.setSelection(int):void
    }
    private static shouldCenterSingleButton(android.content.Context):boolean {
        // registers=4, insnsUnits=22, instructions=12, tries=0
        // type-ref: android.util.TypedValue
        // field-ref: androidx.appcompat.R$attr->alertDialogCenterButtons:int
        // field-ref: android.util.TypedValue->data:int
        // invoke: android.util.TypedValue.<init>():void
        // invoke: android.content.Context.getTheme():android.content.res.Resources$Theme
        // invoke: android.content.res.Resources$Theme.resolveAttribute(int, android.util.TypedValue, boolean):boolean
    }
    public getButton(int):android.widget.Button {
        // registers=3, insnsUnits=20, instructions=14, tries=0
        // field-ref: androidx.appcompat.app.AlertController->mButtonPositive:android.widget.Button
        // field-ref: androidx.appcompat.app.AlertController->mButtonNegative:android.widget.Button
        // field-ref: androidx.appcompat.app.AlertController->mButtonNeutral:android.widget.Button
    }
    public getIconAttributeResId(int):int {
        // registers=5, insnsUnits=18, instructions=9, tries=0
        // type-ref: android.util.TypedValue
        // field-ref: androidx.appcompat.app.AlertController->mContext:android.content.Context
        // field-ref: android.util.TypedValue->resourceId:int
        // invoke: android.util.TypedValue.<init>():void
        // invoke: android.content.Context.getTheme():android.content.res.Resources$Theme
        // invoke: android.content.res.Resources$Theme.resolveAttribute(int, android.util.TypedValue, boolean):boolean
    }
    public getListView():android.widget.ListView {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.app.AlertController->mListView:android.widget.ListView
    }
    public installContent():void {
        // registers=3, insnsUnits=13, instructions=6, tries=0
        // field-ref: androidx.appcompat.app.AlertController->mDialog:androidx.appcompat.app.AppCompatDialog
        // invoke: androidx.appcompat.app.AlertController.selectContentView():int
        // invoke: androidx.appcompat.app.AppCompatDialog.setContentView(int):void
        // invoke: androidx.appcompat.app.AlertController.setupView():void
    }
    public onKeyDown(int, android.view.KeyEvent):boolean {
        // registers=3, insnsUnits=14, instructions=9, tries=0
        // field-ref: androidx.appcompat.app.AlertController->mScrollView:androidx.core.widget.NestedScrollView
        // invoke: androidx.core.widget.NestedScrollView.executeKeyEvent(android.view.KeyEvent):boolean
    }
    public onKeyUp(int, android.view.KeyEvent):boolean {
        // registers=3, insnsUnits=14, instructions=9, tries=0
        // field-ref: androidx.appcompat.app.AlertController->mScrollView:androidx.core.widget.NestedScrollView
        // invoke: androidx.core.widget.NestedScrollView.executeKeyEvent(android.view.KeyEvent):boolean
    }
    public setButton(int, java.lang.CharSequence, android.content.DialogInterface$OnClickListener, android.os.Message, android.graphics.drawable.Drawable):void {
        // registers=6, insnsUnits=48, instructions=27, tries=0
        // const-string: "Button does not exist"
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: androidx.appcompat.app.AlertController->mHandler:android.os.Handler
        // field-ref: androidx.appcompat.app.AlertController->mButtonPositiveText:java.lang.CharSequence
        // field-ref: androidx.appcompat.app.AlertController->mButtonPositiveMessage:android.os.Message
        // field-ref: androidx.appcompat.app.AlertController->mButtonPositiveIcon:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.app.AlertController->mButtonNegativeText:java.lang.CharSequence
        // field-ref: androidx.appcompat.app.AlertController->mButtonNegativeMessage:android.os.Message
        // field-ref: androidx.appcompat.app.AlertController->mButtonNegativeIcon:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.app.AlertController->mButtonNeutralText:java.lang.CharSequence
        // field-ref: androidx.appcompat.app.AlertController->mButtonNeutralMessage:android.os.Message
        // field-ref: androidx.appcompat.app.AlertController->mButtonNeutralIcon:android.graphics.drawable.Drawable
        // invoke: android.os.Handler.obtainMessage(int, java.lang.Object):android.os.Message
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public setButtonPanelLayoutHint(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.app.AlertController->mButtonPanelLayoutHint:int
    }
    public setCustomTitle(android.view.View):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.app.AlertController->mCustomTitleView:android.view.View
    }
    public setIcon(int):void {
        // registers=3, insnsUnits=29, instructions=15, tries=0
        // field-ref: androidx.appcompat.app.AlertController->mIcon:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.app.AlertController->mIconId:int
        // field-ref: androidx.appcompat.app.AlertController->mIconView:android.widget.ImageView
        // field-ref: androidx.appcompat.app.AlertController->mIconView:android.widget.ImageView
        // field-ref: androidx.appcompat.app.AlertController->mIconId:int
        // invoke: android.widget.ImageView.setVisibility(int):void
        // invoke: android.widget.ImageView.setImageResource(int):void
        // invoke: android.widget.ImageView.setVisibility(int):void
    }
    public setIcon(android.graphics.drawable.Drawable):void {
        // registers=4, insnsUnits=26, instructions=13, tries=0
        // field-ref: androidx.appcompat.app.AlertController->mIcon:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.app.AlertController->mIconId:int
        // field-ref: androidx.appcompat.app.AlertController->mIconView:android.widget.ImageView
        // field-ref: androidx.appcompat.app.AlertController->mIconView:android.widget.ImageView
        // invoke: android.widget.ImageView.setVisibility(int):void
        // invoke: android.widget.ImageView.setImageDrawable(android.graphics.drawable.Drawable):void
        // invoke: android.widget.ImageView.setVisibility(int):void
    }
    public setMessage(java.lang.CharSequence):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.appcompat.app.AlertController->mMessage:java.lang.CharSequence
        // field-ref: androidx.appcompat.app.AlertController->mMessageView:android.widget.TextView
        // invoke: android.widget.TextView.setText(java.lang.CharSequence):void
    }
    public setTitle(java.lang.CharSequence):void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // field-ref: androidx.appcompat.app.AlertController->mTitle:java.lang.CharSequence
        // field-ref: androidx.appcompat.app.AlertController->mTitleView:android.widget.TextView
        // invoke: android.widget.TextView.setText(java.lang.CharSequence):void
    }
    public setView(int):void {
        // registers=3, insnsUnits=9, instructions=6, tries=0
        // field-ref: androidx.appcompat.app.AlertController->mView:android.view.View
        // field-ref: androidx.appcompat.app.AlertController->mViewLayoutResId:int
        // field-ref: androidx.appcompat.app.AlertController->mViewSpacingSpecified:boolean
    }
    public setView(android.view.View):void {
        // registers=2, insnsUnits=8, instructions=5, tries=0
        // field-ref: androidx.appcompat.app.AlertController->mView:android.view.View
        // field-ref: androidx.appcompat.app.AlertController->mViewLayoutResId:int
        // field-ref: androidx.appcompat.app.AlertController->mViewSpacingSpecified:boolean
    }
    public setView(android.view.View, int, int, int, int):void {
        // registers=6, insnsUnits=17, instructions=10, tries=0
        // field-ref: androidx.appcompat.app.AlertController->mView:android.view.View
        // field-ref: androidx.appcompat.app.AlertController->mViewLayoutResId:int
        // field-ref: androidx.appcompat.app.AlertController->mViewSpacingSpecified:boolean
        // field-ref: androidx.appcompat.app.AlertController->mViewSpacingLeft:int
        // field-ref: androidx.appcompat.app.AlertController->mViewSpacingTop:int
        // field-ref: androidx.appcompat.app.AlertController->mViewSpacingRight:int
        // field-ref: androidx.appcompat.app.AlertController->mViewSpacingBottom:int
    }
}
