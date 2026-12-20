package androidx.appcompat.widget;
// SourceFile: ListPopupWindow.java from classes.dex
public class ListPopupWindow implements androidx.appcompat.view.menu.ShowableListMenu {
    private static final boolean DEBUG;
    static final int EXPAND_LIST_TIMEOUT;
    public static final int INPUT_METHOD_FROM_FOCUSABLE;
    public static final int INPUT_METHOD_NEEDED;
    public static final int INPUT_METHOD_NOT_NEEDED;
    public static final int MATCH_PARENT;
    public static final int POSITION_PROMPT_ABOVE;
    public static final int POSITION_PROMPT_BELOW;
    private static final java.lang.String TAG;
    public static final int WRAP_CONTENT;
    private static java.lang.reflect.Method sGetMaxAvailableHeightMethod;
    private static java.lang.reflect.Method sSetClipToWindowEnabledMethod;
    private static java.lang.reflect.Method sSetEpicenterBoundsMethod;
    private android.widget.ListAdapter mAdapter;
    private android.content.Context mContext;
    private boolean mDropDownAlwaysVisible;
    private android.view.View mDropDownAnchorView;
    private int mDropDownGravity;
    private int mDropDownHeight;
    private int mDropDownHorizontalOffset;
    androidx.appcompat.widget.DropDownListView mDropDownList;
    private android.graphics.drawable.Drawable mDropDownListHighlight;
    private int mDropDownVerticalOffset;
    private boolean mDropDownVerticalOffsetSet;
    private int mDropDownWidth;
    private int mDropDownWindowLayoutType;
    private android.graphics.Rect mEpicenterBounds;
    private boolean mForceIgnoreOutsideTouch;
    final android.os.Handler mHandler;
    private final androidx.appcompat.widget.ListPopupWindow$ListSelectorHider mHideSelector;
    private android.widget.AdapterView$OnItemClickListener mItemClickListener;
    private android.widget.AdapterView$OnItemSelectedListener mItemSelectedListener;
    int mListItemExpandMaximum;
    private boolean mModal;
    private android.database.DataSetObserver mObserver;
    private boolean mOverlapAnchor;
    private boolean mOverlapAnchorSet;
    android.widget.PopupWindow mPopup;
    private int mPromptPosition;
    private android.view.View mPromptView;
    final androidx.appcompat.widget.ListPopupWindow$ResizePopupRunnable mResizePopupRunnable;
    private final androidx.appcompat.widget.ListPopupWindow$PopupScrollListener mScrollListener;
    private java.lang.Runnable mShowDropDownRunnable;
    private final android.graphics.Rect mTempRect;
    private final androidx.appcompat.widget.ListPopupWindow$PopupTouchInterceptor mTouchInterceptor;

    static <clinit>():void {
        // registers=7, insnsUnits=93, instructions=49, tries=3
        // const-string: "ListPopupWindow"
        // const-string: "setClipToScreenEnabled"
        // const-string: "Could not find method setClipToScreenEnabled() on PopupWindow. Oh well."
        // const-string: "setEpicenterBounds"
        // const-string: "Could not find method setEpicenterBounds(Rect) on PopupWindow. Oh well."
        // const-string: "getMaxAvailableHeight"
        // const-string: "Could not find method getMaxAvailableHeight(View, int, boolean) on PopupWindow. Oh well."
        // type-ref: android.widget.PopupWindow
        // type-ref: java.lang.Class[]
        // type-ref: android.widget.PopupWindow
        // type-ref: java.lang.Class[]
        // type-ref: android.graphics.Rect
        // type-ref: android.widget.PopupWindow
        // type-ref: java.lang.Class[]
        // type-ref: android.view.View
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: java.lang.Boolean->TYPE:java.lang.Class
        // field-ref: androidx.appcompat.widget.ListPopupWindow->sSetClipToWindowEnabledMethod:java.lang.reflect.Method
        // field-ref: androidx.appcompat.widget.ListPopupWindow->sSetEpicenterBoundsMethod:java.lang.reflect.Method
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: java.lang.Integer->TYPE:java.lang.Class
        // field-ref: java.lang.Boolean->TYPE:java.lang.Class
        // field-ref: androidx.appcompat.widget.ListPopupWindow->sGetMaxAvailableHeightMethod:java.lang.reflect.Method
        // invoke: java.lang.Class.getDeclaredMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: java.lang.Class.getDeclaredMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: java.lang.Class.getDeclaredMethod(java.lang.String, java.lang.Class[]):java.lang.reflect.Method
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
    }
    public <init>(android.content.Context):void {
        // registers=4, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.R$attr->listPopupWindowStyle:int
        // invoke: androidx.appcompat.widget.ListPopupWindow.<init>(android.content.Context, android.util.AttributeSet, int):void
    }
    public <init>(android.content.Context, android.util.AttributeSet):void {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.R$attr->listPopupWindowStyle:int
        // invoke: androidx.appcompat.widget.ListPopupWindow.<init>(android.content.Context, android.util.AttributeSet, int):void
    }
    public <init>(android.content.Context, android.util.AttributeSet, int):void {
        // registers=5, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.widget.ListPopupWindow.<init>(android.content.Context, android.util.AttributeSet, int, int):void
    }
    public <init>(android.content.Context, android.util.AttributeSet, int, int):void {
        // registers=8, insnsUnits=115, instructions=54, tries=0
        // type-ref: androidx.appcompat.widget.ListPopupWindow$ResizePopupRunnable
        // type-ref: androidx.appcompat.widget.ListPopupWindow$PopupTouchInterceptor
        // type-ref: androidx.appcompat.widget.ListPopupWindow$PopupScrollListener
        // type-ref: androidx.appcompat.widget.ListPopupWindow$ListSelectorHider
        // type-ref: android.graphics.Rect
        // type-ref: android.os.Handler
        // type-ref: androidx.appcompat.widget.AppCompatPopupWindow
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mDropDownHeight:int
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mDropDownWidth:int
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mDropDownWindowLayoutType:int
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mDropDownGravity:int
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mDropDownAlwaysVisible:boolean
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mForceIgnoreOutsideTouch:boolean
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mListItemExpandMaximum:int
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mPromptPosition:int
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mResizePopupRunnable:androidx.appcompat.widget.ListPopupWindow$ResizePopupRunnable
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mTouchInterceptor:androidx.appcompat.widget.ListPopupWindow$PopupTouchInterceptor
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mScrollListener:androidx.appcompat.widget.ListPopupWindow$PopupScrollListener
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mHideSelector:androidx.appcompat.widget.ListPopupWindow$ListSelectorHider
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mTempRect:android.graphics.Rect
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mContext:android.content.Context
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mHandler:android.os.Handler
        // field-ref: androidx.appcompat.R$styleable->ListPopupWindow:int[]
        // field-ref: androidx.appcompat.R$styleable->ListPopupWindow_android_dropDownHorizontalOffset:int
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mDropDownHorizontalOffset:int
        // field-ref: androidx.appcompat.R$styleable->ListPopupWindow_android_dropDownVerticalOffset:int
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mDropDownVerticalOffset:int
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mDropDownVerticalOffsetSet:boolean
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mPopup:android.widget.PopupWindow
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.appcompat.widget.ListPopupWindow$ResizePopupRunnable.<init>(androidx.appcompat.widget.ListPopupWindow):void
        // invoke: androidx.appcompat.widget.ListPopupWindow$PopupTouchInterceptor.<init>(androidx.appcompat.widget.ListPopupWindow):void
        // invoke: androidx.appcompat.widget.ListPopupWindow$PopupScrollListener.<init>(androidx.appcompat.widget.ListPopupWindow):void
        // invoke: androidx.appcompat.widget.ListPopupWindow$ListSelectorHider.<init>(androidx.appcompat.widget.ListPopupWindow):void
        // invoke: android.graphics.Rect.<init>():void
        // invoke: android.content.Context.getMainLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper):void
        // invoke: android.content.Context.obtainStyledAttributes(android.util.AttributeSet, int[], int, int):android.content.res.TypedArray
        // invoke: android.content.res.TypedArray.getDimensionPixelOffset(int, int):int
        // invoke: android.content.res.TypedArray.getDimensionPixelOffset(int, int):int
        // invoke: android.content.res.TypedArray.recycle():void
        // invoke: androidx.appcompat.widget.AppCompatPopupWindow.<init>(android.content.Context, android.util.AttributeSet, int, int):void
        // invoke: android.widget.PopupWindow.setInputMethodMode(int):void
    }
    private buildDropDown():int {
        // registers=13, insnsUnits=391, instructions=206, tries=0
        // const-string: "Invalid hint position "
        // const-string: "ListPopupWindow"
        // type-ref: androidx.appcompat.widget.ListPopupWindow$2
        // type-ref: androidx.appcompat.widget.ListPopupWindow$3
        // type-ref: android.widget.LinearLayout
        // type-ref: android.widget.LinearLayout$LayoutParams
        // type-ref: java.lang.StringBuilder
        // type-ref: android.widget.LinearLayout$LayoutParams
        // type-ref: android.view.ViewGroup
        // type-ref: android.widget.LinearLayout$LayoutParams
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mDropDownList:androidx.appcompat.widget.DropDownListView
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mContext:android.content.Context
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mShowDropDownRunnable:java.lang.Runnable
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mModal:boolean
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mDropDownList:androidx.appcompat.widget.DropDownListView
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mDropDownListHighlight:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mDropDownList:androidx.appcompat.widget.DropDownListView
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mAdapter:android.widget.ListAdapter
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mDropDownList:androidx.appcompat.widget.DropDownListView
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mItemClickListener:android.widget.AdapterView$OnItemClickListener
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mDropDownList:androidx.appcompat.widget.DropDownListView
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mDropDownList:androidx.appcompat.widget.DropDownListView
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mDropDownList:androidx.appcompat.widget.DropDownListView
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mDropDownList:androidx.appcompat.widget.DropDownListView
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mScrollListener:androidx.appcompat.widget.ListPopupWindow$PopupScrollListener
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mItemSelectedListener:android.widget.AdapterView$OnItemSelectedListener
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mDropDownList:androidx.appcompat.widget.DropDownListView
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mDropDownList:androidx.appcompat.widget.DropDownListView
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mPromptView:android.view.View
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mPromptPosition:int
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mPromptPosition:int
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mDropDownWidth:int
        // field-ref: android.widget.LinearLayout$LayoutParams->topMargin:int
        // field-ref: android.widget.LinearLayout$LayoutParams->bottomMargin:int
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mPopup:android.widget.PopupWindow
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mPopup:android.widget.PopupWindow
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mPromptView:android.view.View
        // field-ref: android.widget.LinearLayout$LayoutParams->topMargin:int
        // field-ref: android.widget.LinearLayout$LayoutParams->bottomMargin:int
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mPopup:android.widget.PopupWindow
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mTempRect:android.graphics.Rect
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mTempRect:android.graphics.Rect
        // field-ref: android.graphics.Rect->top:int
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mTempRect:android.graphics.Rect
        // field-ref: android.graphics.Rect->bottom:int
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mDropDownVerticalOffsetSet:boolean
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mTempRect:android.graphics.Rect
        // field-ref: android.graphics.Rect->top:int
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mDropDownVerticalOffset:int
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mTempRect:android.graphics.Rect
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mPopup:android.widget.PopupWindow
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mDropDownVerticalOffset:int
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mDropDownAlwaysVisible:boolean
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mDropDownHeight:int
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mDropDownWidth:int
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mContext:android.content.Context
        // field-ref: android.util.DisplayMetrics->widthPixels:int
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mTempRect:android.graphics.Rect
        // field-ref: android.graphics.Rect->left:int
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mTempRect:android.graphics.Rect
        // field-ref: android.graphics.Rect->right:int
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mContext:android.content.Context
        // field-ref: android.util.DisplayMetrics->widthPixels:int
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mTempRect:android.graphics.Rect
        // field-ref: android.graphics.Rect->left:int
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mTempRect:android.graphics.Rect
        // field-ref: android.graphics.Rect->right:int
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mDropDownList:androidx.appcompat.widget.DropDownListView
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mDropDownList:androidx.appcompat.widget.DropDownListView
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mDropDownList:androidx.appcompat.widget.DropDownListView
        // invoke: androidx.appcompat.widget.ListPopupWindow$2.<init>(androidx.appcompat.widget.ListPopupWindow):void
        // invoke: androidx.appcompat.widget.ListPopupWindow.createDropDownListView(android.content.Context, boolean):androidx.appcompat.widget.DropDownListView
        // invoke: androidx.appcompat.widget.DropDownListView.setSelector(android.graphics.drawable.Drawable):void
        // invoke: androidx.appcompat.widget.DropDownListView.setAdapter(android.widget.ListAdapter):void
        // invoke: androidx.appcompat.widget.DropDownListView.setOnItemClickListener(android.widget.AdapterView$OnItemClickListener):void
        // invoke: androidx.appcompat.widget.DropDownListView.setFocusable(boolean):void
        // invoke: androidx.appcompat.widget.DropDownListView.setFocusableInTouchMode(boolean):void
        // invoke: androidx.appcompat.widget.ListPopupWindow$3.<init>(androidx.appcompat.widget.ListPopupWindow):void
        // invoke: androidx.appcompat.widget.DropDownListView.setOnItemSelectedListener(android.widget.AdapterView$OnItemSelectedListener):void
        // invoke: androidx.appcompat.widget.DropDownListView.setOnScrollListener(android.widget.AbsListView$OnScrollListener):void
        // invoke: androidx.appcompat.widget.DropDownListView.setOnItemSelectedListener(android.widget.AdapterView$OnItemSelectedListener):void
        // invoke: android.widget.LinearLayout.<init>(android.content.Context):void
        // invoke: android.widget.LinearLayout.setOrientation(int):void
        // invoke: android.widget.LinearLayout$LayoutParams.<init>(int, int, float):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: android.widget.LinearLayout.addView(android.view.View, android.view.ViewGroup$LayoutParams):void
        // invoke: android.widget.LinearLayout.addView(android.view.View):void
        // invoke: android.widget.LinearLayout.addView(android.view.View):void
        // invoke: android.widget.LinearLayout.addView(android.view.View, android.view.ViewGroup$LayoutParams):void
        // invoke: android.view.View$MeasureSpec.makeMeasureSpec(int, int):int
        // invoke: android.view.View.measure(int, int):void
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: android.view.View.getMeasuredHeight():int
        // invoke: android.widget.PopupWindow.setContentView(android.view.View):void
        // invoke: android.widget.PopupWindow.getContentView():android.view.View
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: android.view.View.getMeasuredHeight():int
        // invoke: android.widget.PopupWindow.getBackground():android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.getPadding(android.graphics.Rect):boolean
        // invoke: android.graphics.Rect.setEmpty():void
        // invoke: android.widget.PopupWindow.getInputMethodMode():int
        // invoke: androidx.appcompat.widget.ListPopupWindow.getAnchorView():android.view.View
        // invoke: androidx.appcompat.widget.ListPopupWindow.getMaxAvailableHeight(android.view.View, int, boolean):int
        // invoke: android.view.View$MeasureSpec.makeMeasureSpec(int, int):int
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
        // invoke: android.view.View$MeasureSpec.makeMeasureSpec(int, int):int
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
        // invoke: android.view.View$MeasureSpec.makeMeasureSpec(int, int):int
        // invoke: androidx.appcompat.widget.DropDownListView.measureHeightOfChildrenCompat(int, int, int, int, int):int
        // invoke: androidx.appcompat.widget.DropDownListView.getPaddingTop():int
        // invoke: androidx.appcompat.widget.DropDownListView.getPaddingBottom():int
    }
    private getMaxAvailableHeight(android.view.View, int, boolean):int {
        // registers=9, insnsUnits=64, instructions=35, tries=1
        // const-string: "ListPopupWindow"
        // const-string: "Could not call getMaxAvailableHeightMethod(View, int, boolean) on PopupWindow. Using the public version."
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Integer
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.appcompat.widget.ListPopupWindow->sGetMaxAvailableHeightMethod:java.lang.reflect.Method
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mPopup:android.widget.PopupWindow
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mPopup:android.widget.PopupWindow
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mPopup:android.widget.PopupWindow
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: android.widget.PopupWindow.getMaxAvailableHeight(android.view.View, int):int
        // invoke: android.widget.PopupWindow.getMaxAvailableHeight(android.view.View, int, boolean):int
    }
    private static isConfirmKey(int):boolean {
        // registers=2, insnsUnits=13, instructions=9, tries=0
    }
    private removePromptView():void {
        // registers=3, insnsUnits=20, instructions=10, tries=0
        // type-ref: android.view.ViewGroup
        // type-ref: android.view.ViewGroup
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mPromptView:android.view.View
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mPromptView:android.view.View
        // invoke: android.view.View.getParent():android.view.ViewParent
        // invoke: android.view.ViewGroup.removeView(android.view.View):void
    }
    private setPopupClipToScreenEnabled(boolean):void {
        // registers=6, insnsUnits=40, instructions=21, tries=1
        // const-string: "ListPopupWindow"
        // const-string: "Could not call setClipToScreenEnabled() on PopupWindow. Oh well."
        // type-ref: java.lang.Object[]
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.appcompat.widget.ListPopupWindow->sSetClipToWindowEnabledMethod:java.lang.reflect.Method
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mPopup:android.widget.PopupWindow
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mPopup:android.widget.PopupWindow
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: android.util.Log.i(java.lang.String, java.lang.String):int
        // invoke: android.widget.PopupWindow.setIsClippedToScreen(boolean):void
    }
    public clearListSelection():void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mDropDownList:androidx.appcompat.widget.DropDownListView
        // invoke: androidx.appcompat.widget.DropDownListView.setListSelectionHidden(boolean):void
        // invoke: androidx.appcompat.widget.DropDownListView.requestLayout():void
    }
    public createDragToOpenListener(android.view.View):android.view.View$OnTouchListener {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // type-ref: androidx.appcompat.widget.ListPopupWindow$1
        // invoke: androidx.appcompat.widget.ListPopupWindow$1.<init>(androidx.appcompat.widget.ListPopupWindow, android.view.View):void
    }
    createDropDownListView(android.content.Context, boolean):androidx.appcompat.widget.DropDownListView {
        // registers=4, insnsUnits=6, instructions=3, tries=0
        // type-ref: androidx.appcompat.widget.DropDownListView
        // invoke: androidx.appcompat.widget.DropDownListView.<init>(android.content.Context, boolean):void
    }
    public dismiss():void {
        // registers=3, insnsUnits=24, instructions=11, tries=0
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mPopup:android.widget.PopupWindow
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mPopup:android.widget.PopupWindow
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mDropDownList:androidx.appcompat.widget.DropDownListView
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mHandler:android.os.Handler
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mResizePopupRunnable:androidx.appcompat.widget.ListPopupWindow$ResizePopupRunnable
        // invoke: android.widget.PopupWindow.dismiss():void
        // invoke: androidx.appcompat.widget.ListPopupWindow.removePromptView():void
        // invoke: android.widget.PopupWindow.setContentView(android.view.View):void
        // invoke: android.os.Handler.removeCallbacks(java.lang.Runnable):void
    }
    public getAnchorView():android.view.View {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mDropDownAnchorView:android.view.View
    }
    public getAnimationStyle():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mPopup:android.widget.PopupWindow
        // invoke: android.widget.PopupWindow.getAnimationStyle():int
    }
    public getBackground():android.graphics.drawable.Drawable {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mPopup:android.widget.PopupWindow
        // invoke: android.widget.PopupWindow.getBackground():android.graphics.drawable.Drawable
    }
    public getEpicenterBounds():android.graphics.Rect {
        // registers=3, insnsUnits=14, instructions=8, tries=0
        // type-ref: android.graphics.Rect
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mEpicenterBounds:android.graphics.Rect
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mEpicenterBounds:android.graphics.Rect
        // invoke: android.graphics.Rect.<init>(android.graphics.Rect):void
    }
    public getHeight():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mDropDownHeight:int
    }
    public getHorizontalOffset():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mDropDownHorizontalOffset:int
    }
    public getInputMethodMode():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mPopup:android.widget.PopupWindow
        // invoke: android.widget.PopupWindow.getInputMethodMode():int
    }
    public getListView():android.widget.ListView {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mDropDownList:androidx.appcompat.widget.DropDownListView
    }
    public getPromptPosition():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mPromptPosition:int
    }
    public getSelectedItem():java.lang.Object {
        // registers=2, insnsUnits=15, instructions=9, tries=0
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mDropDownList:androidx.appcompat.widget.DropDownListView
        // invoke: androidx.appcompat.widget.ListPopupWindow.isShowing():boolean
        // invoke: androidx.appcompat.widget.DropDownListView.getSelectedItem():java.lang.Object
    }
    public getSelectedItemId():long {
        // registers=3, insnsUnits=16, instructions=9, tries=0
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mDropDownList:androidx.appcompat.widget.DropDownListView
        // invoke: androidx.appcompat.widget.ListPopupWindow.isShowing():boolean
        // invoke: androidx.appcompat.widget.DropDownListView.getSelectedItemId():long
    }
    public getSelectedItemPosition():int {
        // registers=2, insnsUnits=15, instructions=9, tries=0
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mDropDownList:androidx.appcompat.widget.DropDownListView
        // invoke: androidx.appcompat.widget.ListPopupWindow.isShowing():boolean
        // invoke: androidx.appcompat.widget.DropDownListView.getSelectedItemPosition():int
    }
    public getSelectedView():android.view.View {
        // registers=2, insnsUnits=15, instructions=9, tries=0
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mDropDownList:androidx.appcompat.widget.DropDownListView
        // invoke: androidx.appcompat.widget.ListPopupWindow.isShowing():boolean
        // invoke: androidx.appcompat.widget.DropDownListView.getSelectedView():android.view.View
    }
    public getSoftInputMode():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mPopup:android.widget.PopupWindow
        // invoke: android.widget.PopupWindow.getSoftInputMode():int
    }
    public getVerticalOffset():int {
        // registers=2, insnsUnits=9, instructions=6, tries=0
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mDropDownVerticalOffsetSet:boolean
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mDropDownVerticalOffset:int
    }
    public getWidth():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mDropDownWidth:int
    }
    public isDropDownAlwaysVisible():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mDropDownAlwaysVisible:boolean
    }
    public isInputMethodNotNeeded():boolean {
        // registers=3, insnsUnits=13, instructions=9, tries=0
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mPopup:android.widget.PopupWindow
        // invoke: android.widget.PopupWindow.getInputMethodMode():int
    }
    public isModal():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mModal:boolean
    }
    public isShowing():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mPopup:android.widget.PopupWindow
        // invoke: android.widget.PopupWindow.isShowing():boolean
    }
    public onKeyDown(int, android.view.KeyEvent):boolean {
        // registers=12, insnsUnits=167, instructions=88, tries=0
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mDropDownList:androidx.appcompat.widget.DropDownListView
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mDropDownList:androidx.appcompat.widget.DropDownListView
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mPopup:android.widget.PopupWindow
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mAdapter:android.widget.ListAdapter
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mDropDownList:androidx.appcompat.widget.DropDownListView
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mDropDownList:androidx.appcompat.widget.DropDownListView
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mPopup:android.widget.PopupWindow
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mDropDownList:androidx.appcompat.widget.DropDownListView
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mDropDownList:androidx.appcompat.widget.DropDownListView
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mPopup:android.widget.PopupWindow
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mDropDownList:androidx.appcompat.widget.DropDownListView
        // invoke: androidx.appcompat.widget.ListPopupWindow.isShowing():boolean
        // invoke: androidx.appcompat.widget.DropDownListView.getSelectedItemPosition():int
        // invoke: androidx.appcompat.widget.ListPopupWindow.isConfirmKey(int):boolean
        // invoke: androidx.appcompat.widget.DropDownListView.getSelectedItemPosition():int
        // invoke: android.widget.PopupWindow.isAboveAnchor():boolean
        // invoke: android.widget.ListAdapter.areAllItemsEnabled():boolean
        // invoke: androidx.appcompat.widget.DropDownListView.lookForSelectablePosition(int, boolean):int
        // invoke: android.widget.ListAdapter.getCount():int
        // invoke: android.widget.ListAdapter.getCount():int
        // invoke: androidx.appcompat.widget.DropDownListView.lookForSelectablePosition(int, boolean):int
        // invoke: androidx.appcompat.widget.ListPopupWindow.clearListSelection():void
        // invoke: android.widget.PopupWindow.setInputMethodMode(int):void
        // invoke: androidx.appcompat.widget.ListPopupWindow.show():void
        // invoke: androidx.appcompat.widget.DropDownListView.setListSelectionHidden(boolean):void
        // invoke: androidx.appcompat.widget.DropDownListView.onKeyDown(int, android.view.KeyEvent):boolean
        // invoke: android.widget.PopupWindow.setInputMethodMode(int):void
        // invoke: androidx.appcompat.widget.DropDownListView.requestFocusFromTouch():boolean
        // invoke: androidx.appcompat.widget.ListPopupWindow.show():void
    }
    public onKeyPreIme(int, android.view.KeyEvent):boolean {
        // registers=5, insnsUnits=67, instructions=35, tries=0
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mDropDownAnchorView:android.view.View
        // invoke: androidx.appcompat.widget.ListPopupWindow.isShowing():boolean
        // invoke: android.view.KeyEvent.getAction():int
        // invoke: android.view.KeyEvent.getRepeatCount():int
        // invoke: android.view.View.getKeyDispatcherState():android.view.KeyEvent$DispatcherState
        // invoke: android.view.KeyEvent$DispatcherState.startTracking(android.view.KeyEvent, java.lang.Object):void
        // invoke: android.view.KeyEvent.getAction():int
        // invoke: android.view.View.getKeyDispatcherState():android.view.KeyEvent$DispatcherState
        // invoke: android.view.KeyEvent$DispatcherState.handleUpEvent(android.view.KeyEvent):void
        // invoke: android.view.KeyEvent.isTracking():boolean
        // invoke: android.view.KeyEvent.isCanceled():boolean
        // invoke: androidx.appcompat.widget.ListPopupWindow.dismiss():void
    }
    public onKeyUp(int, android.view.KeyEvent):boolean {
        // registers=4, insnsUnits=34, instructions=18, tries=0
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mDropDownList:androidx.appcompat.widget.DropDownListView
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mDropDownList:androidx.appcompat.widget.DropDownListView
        // invoke: androidx.appcompat.widget.ListPopupWindow.isShowing():boolean
        // invoke: androidx.appcompat.widget.DropDownListView.getSelectedItemPosition():int
        // invoke: androidx.appcompat.widget.DropDownListView.onKeyUp(int, android.view.KeyEvent):boolean
        // invoke: androidx.appcompat.widget.ListPopupWindow.isConfirmKey(int):boolean
        // invoke: androidx.appcompat.widget.ListPopupWindow.dismiss():void
    }
    public performItemClick(int):boolean {
        // registers=9, insnsUnits=40, instructions=22, tries=0
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mItemClickListener:android.widget.AdapterView$OnItemClickListener
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mDropDownList:androidx.appcompat.widget.DropDownListView
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mItemClickListener:android.widget.AdapterView$OnItemClickListener
        // invoke: androidx.appcompat.widget.ListPopupWindow.isShowing():boolean
        // invoke: androidx.appcompat.widget.DropDownListView.getFirstVisiblePosition():int
        // invoke: androidx.appcompat.widget.DropDownListView.getChildAt(int):android.view.View
        // invoke: androidx.appcompat.widget.DropDownListView.getAdapter():android.widget.ListAdapter
        // invoke: android.widget.ListAdapter.getItemId(int):long
        // invoke: android.widget.AdapterView$OnItemClickListener.onItemClick(android.widget.AdapterView, android.view.View, int, long):void
    }
    public postShow():void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mHandler:android.os.Handler
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mShowDropDownRunnable:java.lang.Runnable
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
    public setAdapter(android.widget.ListAdapter):void {
        // registers=4, insnsUnits=38, instructions=18, tries=0
        // type-ref: androidx.appcompat.widget.ListPopupWindow$PopupDataSetObserver
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mObserver:android.database.DataSetObserver
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mObserver:android.database.DataSetObserver
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mAdapter:android.widget.ListAdapter
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mAdapter:android.widget.ListAdapter
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mObserver:android.database.DataSetObserver
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mDropDownList:androidx.appcompat.widget.DropDownListView
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mAdapter:android.widget.ListAdapter
        // invoke: androidx.appcompat.widget.ListPopupWindow$PopupDataSetObserver.<init>(androidx.appcompat.widget.ListPopupWindow):void
        // invoke: android.widget.ListAdapter.unregisterDataSetObserver(android.database.DataSetObserver):void
        // invoke: android.widget.ListAdapter.registerDataSetObserver(android.database.DataSetObserver):void
        // invoke: androidx.appcompat.widget.DropDownListView.setAdapter(android.widget.ListAdapter):void
    }
    public setAnchorView(android.view.View):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mDropDownAnchorView:android.view.View
    }
    public setAnimationStyle(int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mPopup:android.widget.PopupWindow
        // invoke: android.widget.PopupWindow.setAnimationStyle(int):void
    }
    public setBackgroundDrawable(android.graphics.drawable.Drawable):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mPopup:android.widget.PopupWindow
        // invoke: android.widget.PopupWindow.setBackgroundDrawable(android.graphics.drawable.Drawable):void
    }
    public setContentWidth(int):void {
        // registers=4, insnsUnits=30, instructions=16, tries=0
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mPopup:android.widget.PopupWindow
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mTempRect:android.graphics.Rect
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mTempRect:android.graphics.Rect
        // field-ref: android.graphics.Rect->left:int
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mTempRect:android.graphics.Rect
        // field-ref: android.graphics.Rect->right:int
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mDropDownWidth:int
        // invoke: android.widget.PopupWindow.getBackground():android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.getPadding(android.graphics.Rect):boolean
        // invoke: androidx.appcompat.widget.ListPopupWindow.setWidth(int):void
    }
    public setDropDownAlwaysVisible(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mDropDownAlwaysVisible:boolean
    }
    public setDropDownGravity(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mDropDownGravity:int
    }
    public setEpicenterBounds(android.graphics.Rect):void {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // type-ref: android.graphics.Rect
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mEpicenterBounds:android.graphics.Rect
        // invoke: android.graphics.Rect.<init>(android.graphics.Rect):void
    }
    public setForceIgnoreOutsideTouch(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mForceIgnoreOutsideTouch:boolean
    }
    public setHeight(int):void {
        // registers=3, insnsUnits=20, instructions=12, tries=0
        // const-string: "Invalid height. Must be a positive value, MATCH_PARENT, or WRAP_CONTENT."
        // type-ref: java.lang.IllegalArgumentException
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mDropDownHeight:int
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
    }
    public setHorizontalOffset(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mDropDownHorizontalOffset:int
    }
    public setInputMethodMode(int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mPopup:android.widget.PopupWindow
        // invoke: android.widget.PopupWindow.setInputMethodMode(int):void
    }
    setListItemExpandMax(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mListItemExpandMaximum:int
    }
    public setListSelector(android.graphics.drawable.Drawable):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mDropDownListHighlight:android.graphics.drawable.Drawable
    }
    public setModal(boolean):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mModal:boolean
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mPopup:android.widget.PopupWindow
        // invoke: android.widget.PopupWindow.setFocusable(boolean):void
    }
    public setOnDismissListener(android.widget.PopupWindow$OnDismissListener):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mPopup:android.widget.PopupWindow
        // invoke: android.widget.PopupWindow.setOnDismissListener(android.widget.PopupWindow$OnDismissListener):void
    }
    public setOnItemClickListener(android.widget.AdapterView$OnItemClickListener):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mItemClickListener:android.widget.AdapterView$OnItemClickListener
    }
    public setOnItemSelectedListener(android.widget.AdapterView$OnItemSelectedListener):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mItemSelectedListener:android.widget.AdapterView$OnItemSelectedListener
    }
    public setOverlapAnchor(boolean):void {
        // registers=3, insnsUnits=6, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mOverlapAnchorSet:boolean
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mOverlapAnchor:boolean
    }
    public setPromptPosition(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mPromptPosition:int
    }
    public setPromptView(android.view.View):void {
        // registers=3, insnsUnits=17, instructions=8, tries=0
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mPromptView:android.view.View
        // invoke: androidx.appcompat.widget.ListPopupWindow.isShowing():boolean
        // invoke: androidx.appcompat.widget.ListPopupWindow.removePromptView():void
        // invoke: androidx.appcompat.widget.ListPopupWindow.show():void
    }
    public setSelection(int):void {
        // registers=4, insnsUnits=28, instructions=14, tries=0
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mDropDownList:androidx.appcompat.widget.DropDownListView
        // invoke: androidx.appcompat.widget.ListPopupWindow.isShowing():boolean
        // invoke: androidx.appcompat.widget.DropDownListView.setListSelectionHidden(boolean):void
        // invoke: androidx.appcompat.widget.DropDownListView.setSelection(int):void
        // invoke: androidx.appcompat.widget.DropDownListView.getChoiceMode():int
        // invoke: androidx.appcompat.widget.DropDownListView.setItemChecked(int, boolean):void
    }
    public setSoftInputMode(int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mPopup:android.widget.PopupWindow
        // invoke: android.widget.PopupWindow.setSoftInputMode(int):void
    }
    public setVerticalOffset(int):void {
        // registers=2, insnsUnits=6, instructions=4, tries=0
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mDropDownVerticalOffset:int
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mDropDownVerticalOffsetSet:boolean
    }
    public setWidth(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mDropDownWidth:int
    }
    public setWindowLayoutType(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mDropDownWindowLayoutType:int
    }
    public show():void {
        // registers=14, insnsUnits=302, instructions=161, tries=1
        // const-string: "ListPopupWindow"
        // const-string: "Could not invoke setEpicenterBounds on PopupWindow"
        // type-ref: java.lang.Object[]
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mPopup:android.widget.PopupWindow
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mDropDownWindowLayoutType:int
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mPopup:android.widget.PopupWindow
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mDropDownWidth:int
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mDropDownHeight:int
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mPopup:android.widget.PopupWindow
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mDropDownWidth:int
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mPopup:android.widget.PopupWindow
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mPopup:android.widget.PopupWindow
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mDropDownWidth:int
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mPopup:android.widget.PopupWindow
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mPopup:android.widget.PopupWindow
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mForceIgnoreOutsideTouch:boolean
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mDropDownAlwaysVisible:boolean
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mPopup:android.widget.PopupWindow
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mDropDownHorizontalOffset:int
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mDropDownVerticalOffset:int
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mDropDownWidth:int
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mDropDownHeight:int
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mPopup:android.widget.PopupWindow
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mPopup:android.widget.PopupWindow
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mPopup:android.widget.PopupWindow
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mForceIgnoreOutsideTouch:boolean
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mDropDownAlwaysVisible:boolean
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mPopup:android.widget.PopupWindow
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mTouchInterceptor:androidx.appcompat.widget.ListPopupWindow$PopupTouchInterceptor
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mOverlapAnchorSet:boolean
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mPopup:android.widget.PopupWindow
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mOverlapAnchor:boolean
        // field-ref: android.os.Build$VERSION->SDK_INT:int
        // field-ref: androidx.appcompat.widget.ListPopupWindow->sSetEpicenterBoundsMethod:java.lang.reflect.Method
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mPopup:android.widget.PopupWindow
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mEpicenterBounds:android.graphics.Rect
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mPopup:android.widget.PopupWindow
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mEpicenterBounds:android.graphics.Rect
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mPopup:android.widget.PopupWindow
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mDropDownHorizontalOffset:int
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mDropDownVerticalOffset:int
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mDropDownGravity:int
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mDropDownList:androidx.appcompat.widget.DropDownListView
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mModal:boolean
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mDropDownList:androidx.appcompat.widget.DropDownListView
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mModal:boolean
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mHandler:android.os.Handler
        // field-ref: androidx.appcompat.widget.ListPopupWindow->mHideSelector:androidx.appcompat.widget.ListPopupWindow$ListSelectorHider
        // invoke: androidx.appcompat.widget.ListPopupWindow.buildDropDown():int
        // invoke: androidx.appcompat.widget.ListPopupWindow.isInputMethodNotNeeded():boolean
        // invoke: androidx.core.widget.PopupWindowCompat.setWindowLayoutType(android.widget.PopupWindow, int):void
        // invoke: android.widget.PopupWindow.isShowing():boolean
        // invoke: androidx.appcompat.widget.ListPopupWindow.getAnchorView():android.view.View
        // invoke: androidx.core.view.ViewCompat.isAttachedToWindow(android.view.View):boolean
        // invoke: androidx.appcompat.widget.ListPopupWindow.getAnchorView():android.view.View
        // invoke: android.view.View.getWidth():int
        // invoke: android.widget.PopupWindow.setWidth(int):void
        // invoke: android.widget.PopupWindow.setHeight(int):void
        // invoke: android.widget.PopupWindow.setWidth(int):void
        // invoke: android.widget.PopupWindow.setHeight(int):void
        // invoke: android.widget.PopupWindow.setOutsideTouchable(boolean):void
        // invoke: androidx.appcompat.widget.ListPopupWindow.getAnchorView():android.view.View
        // invoke: android.widget.PopupWindow.update(android.view.View, int, int, int, int):void
        // invoke: androidx.appcompat.widget.ListPopupWindow.getAnchorView():android.view.View
        // invoke: android.view.View.getWidth():int
        // invoke: android.widget.PopupWindow.setWidth(int):void
        // invoke: android.widget.PopupWindow.setHeight(int):void
        // invoke: androidx.appcompat.widget.ListPopupWindow.setPopupClipToScreenEnabled(boolean):void
        // invoke: android.widget.PopupWindow.setOutsideTouchable(boolean):void
        // invoke: android.widget.PopupWindow.setTouchInterceptor(android.view.View$OnTouchListener):void
        // invoke: androidx.core.widget.PopupWindowCompat.setOverlapAnchor(android.widget.PopupWindow, boolean):void
        // invoke: java.lang.reflect.Method.invoke(java.lang.Object, java.lang.Object[]):java.lang.Object
        // invoke: android.util.Log.e(java.lang.String, java.lang.String, java.lang.Throwable):int
        // invoke: android.widget.PopupWindow.setEpicenterBounds(android.graphics.Rect):void
        // invoke: androidx.appcompat.widget.ListPopupWindow.getAnchorView():android.view.View
        // invoke: androidx.core.widget.PopupWindowCompat.showAsDropDown(android.widget.PopupWindow, android.view.View, int, int, int):void
        // invoke: androidx.appcompat.widget.DropDownListView.setSelection(int):void
        // invoke: androidx.appcompat.widget.DropDownListView.isInTouchMode():boolean
        // invoke: androidx.appcompat.widget.ListPopupWindow.clearListSelection():void
        // invoke: android.os.Handler.post(java.lang.Runnable):boolean
    }
}
