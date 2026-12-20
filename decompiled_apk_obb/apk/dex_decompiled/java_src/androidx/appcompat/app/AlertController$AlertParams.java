package androidx.appcompat.app;
// SourceFile: AlertController.java from classes.dex
public class AlertController$AlertParams {
    public android.widget.ListAdapter mAdapter;
    public boolean mCancelable;
    public int mCheckedItem;
    public boolean[] mCheckedItems;
    public final android.content.Context mContext;
    public android.database.Cursor mCursor;
    public android.view.View mCustomTitleView;
    public boolean mForceInverseBackground;
    public android.graphics.drawable.Drawable mIcon;
    public int mIconAttrId;
    public int mIconId;
    public final android.view.LayoutInflater mInflater;
    public java.lang.String mIsCheckedColumn;
    public boolean mIsMultiChoice;
    public boolean mIsSingleChoice;
    public java.lang.CharSequence[] mItems;
    public java.lang.String mLabelColumn;
    public java.lang.CharSequence mMessage;
    public android.graphics.drawable.Drawable mNegativeButtonIcon;
    public android.content.DialogInterface$OnClickListener mNegativeButtonListener;
    public java.lang.CharSequence mNegativeButtonText;
    public android.graphics.drawable.Drawable mNeutralButtonIcon;
    public android.content.DialogInterface$OnClickListener mNeutralButtonListener;
    public java.lang.CharSequence mNeutralButtonText;
    public android.content.DialogInterface$OnCancelListener mOnCancelListener;
    public android.content.DialogInterface$OnMultiChoiceClickListener mOnCheckboxClickListener;
    public android.content.DialogInterface$OnClickListener mOnClickListener;
    public android.content.DialogInterface$OnDismissListener mOnDismissListener;
    public android.widget.AdapterView$OnItemSelectedListener mOnItemSelectedListener;
    public android.content.DialogInterface$OnKeyListener mOnKeyListener;
    public androidx.appcompat.app.AlertController$AlertParams$OnPrepareListViewListener mOnPrepareListViewListener;
    public android.graphics.drawable.Drawable mPositiveButtonIcon;
    public android.content.DialogInterface$OnClickListener mPositiveButtonListener;
    public java.lang.CharSequence mPositiveButtonText;
    public boolean mRecycleOnMeasure;
    public java.lang.CharSequence mTitle;
    public android.view.View mView;
    public int mViewLayoutResId;
    public int mViewSpacingBottom;
    public int mViewSpacingLeft;
    public int mViewSpacingRight;
    public boolean mViewSpacingSpecified;
    public int mViewSpacingTop;

    public <init>(android.content.Context):void {
        // registers=3, insnsUnits=31, instructions=17, tries=0
        // const-string: "layout_inflater"
        // type-ref: android.view.LayoutInflater
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mIconId:int
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mIconAttrId:int
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mViewSpacingSpecified:boolean
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mCheckedItem:int
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mRecycleOnMeasure:boolean
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mContext:android.content.Context
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mCancelable:boolean
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mInflater:android.view.LayoutInflater
        // invoke: java.lang.Object.<init>():void
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
    }
    private createListView(androidx.appcompat.app.AlertController):void {
        // registers=12, insnsUnits=171, instructions=90, tries=0
        // type-ref: androidx.appcompat.app.AlertController$RecycleListView
        // type-ref: androidx.appcompat.app.AlertController$AlertParams$1
        // type-ref: androidx.appcompat.app.AlertController$AlertParams$2
        // type-ref: android.widget.SimpleCursorAdapter
        // type-ref: java.lang.String[]
        // type-ref: int[]
        // type-ref: androidx.appcompat.app.AlertController$CheckedItemAdapter
        // type-ref: androidx.appcompat.app.AlertController$AlertParams$3
        // type-ref: androidx.appcompat.app.AlertController$AlertParams$4
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mInflater:android.view.LayoutInflater
        // field-ref: androidx.appcompat.app.AlertController->mListLayout:int
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mIsMultiChoice:boolean
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mCursor:android.database.Cursor
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mContext:android.content.Context
        // field-ref: androidx.appcompat.app.AlertController->mMultiChoiceItemLayout:int
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mItems:java.lang.CharSequence[]
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mContext:android.content.Context
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mCursor:android.database.Cursor
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mIsSingleChoice:boolean
        // field-ref: androidx.appcompat.app.AlertController->mSingleChoiceItemLayout:int
        // field-ref: androidx.appcompat.app.AlertController->mListItemLayout:int
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mCursor:android.database.Cursor
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mContext:android.content.Context
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mCursor:android.database.Cursor
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mLabelColumn:java.lang.String
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mAdapter:android.widget.ListAdapter
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mContext:android.content.Context
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mItems:java.lang.CharSequence[]
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mOnPrepareListViewListener:androidx.appcompat.app.AlertController$AlertParams$OnPrepareListViewListener
        // field-ref: androidx.appcompat.app.AlertController->mAdapter:android.widget.ListAdapter
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mCheckedItem:int
        // field-ref: androidx.appcompat.app.AlertController->mCheckedItem:int
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mOnClickListener:android.content.DialogInterface$OnClickListener
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mOnCheckboxClickListener:android.content.DialogInterface$OnMultiChoiceClickListener
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mOnItemSelectedListener:android.widget.AdapterView$OnItemSelectedListener
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mIsSingleChoice:boolean
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mIsMultiChoice:boolean
        // field-ref: androidx.appcompat.app.AlertController->mListView:android.widget.ListView
        // invoke: android.view.LayoutInflater.inflate(int, android.view.ViewGroup):android.view.View
        // invoke: androidx.appcompat.app.AlertController$AlertParams$1.<init>(androidx.appcompat.app.AlertController$AlertParams, android.content.Context, int, int, java.lang.CharSequence[], androidx.appcompat.app.AlertController$RecycleListView):void
        // invoke: androidx.appcompat.app.AlertController$AlertParams$2.<init>(androidx.appcompat.app.AlertController$AlertParams, android.content.Context, android.database.Cursor, boolean, androidx.appcompat.app.AlertController$RecycleListView, androidx.appcompat.app.AlertController):void
        // invoke: android.widget.SimpleCursorAdapter.<init>(android.content.Context, int, android.database.Cursor, java.lang.String[], int[]):void
        // invoke: androidx.appcompat.app.AlertController$CheckedItemAdapter.<init>(android.content.Context, int, int, java.lang.CharSequence[]):void
        // invoke: androidx.appcompat.app.AlertController$AlertParams$OnPrepareListViewListener.onPrepareListView(android.widget.ListView):void
        // invoke: androidx.appcompat.app.AlertController$AlertParams$3.<init>(androidx.appcompat.app.AlertController$AlertParams, androidx.appcompat.app.AlertController):void
        // invoke: androidx.appcompat.app.AlertController$RecycleListView.setOnItemClickListener(android.widget.AdapterView$OnItemClickListener):void
        // invoke: androidx.appcompat.app.AlertController$AlertParams$4.<init>(androidx.appcompat.app.AlertController$AlertParams, androidx.appcompat.app.AlertController$RecycleListView, androidx.appcompat.app.AlertController):void
        // invoke: androidx.appcompat.app.AlertController$RecycleListView.setOnItemClickListener(android.widget.AdapterView$OnItemClickListener):void
        // invoke: androidx.appcompat.app.AlertController$RecycleListView.setOnItemSelectedListener(android.widget.AdapterView$OnItemSelectedListener):void
        // invoke: androidx.appcompat.app.AlertController$RecycleListView.setChoiceMode(int):void
        // invoke: androidx.appcompat.app.AlertController$RecycleListView.setChoiceMode(int):void
    }
    public apply(androidx.appcompat.app.AlertController):void {
        // registers=15, insnsUnits=149, instructions=75, tries=0
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mCustomTitleView:android.view.View
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mTitle:java.lang.CharSequence
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mIcon:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mIconId:int
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mIconAttrId:int
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mMessage:java.lang.CharSequence
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mPositiveButtonText:java.lang.CharSequence
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mPositiveButtonIcon:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mPositiveButtonListener:android.content.DialogInterface$OnClickListener
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mPositiveButtonIcon:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mNegativeButtonText:java.lang.CharSequence
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mNegativeButtonIcon:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mNegativeButtonListener:android.content.DialogInterface$OnClickListener
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mNegativeButtonIcon:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mNeutralButtonText:java.lang.CharSequence
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mNeutralButtonIcon:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mNeutralButtonListener:android.content.DialogInterface$OnClickListener
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mNeutralButtonIcon:android.graphics.drawable.Drawable
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mItems:java.lang.CharSequence[]
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mCursor:android.database.Cursor
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mAdapter:android.widget.ListAdapter
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mView:android.view.View
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mViewSpacingSpecified:boolean
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mViewSpacingLeft:int
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mViewSpacingTop:int
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mViewSpacingRight:int
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mViewSpacingBottom:int
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mViewLayoutResId:int
        // invoke: androidx.appcompat.app.AlertController.setCustomTitle(android.view.View):void
        // invoke: androidx.appcompat.app.AlertController.setTitle(java.lang.CharSequence):void
        // invoke: androidx.appcompat.app.AlertController.setIcon(android.graphics.drawable.Drawable):void
        // invoke: androidx.appcompat.app.AlertController.setIcon(int):void
        // invoke: androidx.appcompat.app.AlertController.getIconAttributeResId(int):int
        // invoke: androidx.appcompat.app.AlertController.setIcon(int):void
        // invoke: androidx.appcompat.app.AlertController.setMessage(java.lang.CharSequence):void
        // invoke: androidx.appcompat.app.AlertController.setButton(int, java.lang.CharSequence, android.content.DialogInterface$OnClickListener, android.os.Message, android.graphics.drawable.Drawable):void
        // invoke: androidx.appcompat.app.AlertController.setButton(int, java.lang.CharSequence, android.content.DialogInterface$OnClickListener, android.os.Message, android.graphics.drawable.Drawable):void
        // invoke: androidx.appcompat.app.AlertController.setButton(int, java.lang.CharSequence, android.content.DialogInterface$OnClickListener, android.os.Message, android.graphics.drawable.Drawable):void
        // invoke: androidx.appcompat.app.AlertController$AlertParams.createListView(androidx.appcompat.app.AlertController):void
        // invoke: androidx.appcompat.app.AlertController.setView(android.view.View, int, int, int, int):void
        // invoke: androidx.appcompat.app.AlertController.setView(android.view.View):void
        // invoke: androidx.appcompat.app.AlertController.setView(int):void
    }
}
