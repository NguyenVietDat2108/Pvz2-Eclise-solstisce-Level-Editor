package androidx.appcompat.app;
// SourceFile: AlertDialog.java from classes.dex
public class AlertDialog$Builder {
    private final androidx.appcompat.app.AlertController$AlertParams P;
    private final int mTheme;

    public <init>(android.content.Context):void {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // invoke: androidx.appcompat.app.AlertDialog.resolveDialogTheme(android.content.Context, int):int
        // invoke: androidx.appcompat.app.AlertDialog$Builder.<init>(android.content.Context, int):void
    }
    public <init>(android.content.Context, int):void {
        // registers=6, insnsUnits=22, instructions=10, tries=0
        // type-ref: androidx.appcompat.app.AlertController$AlertParams
        // type-ref: android.view.ContextThemeWrapper
        // field-ref: androidx.appcompat.app.AlertDialog$Builder->P:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertDialog$Builder->mTheme:int
        // invoke: java.lang.Object.<init>():void
        // invoke: androidx.appcompat.app.AlertDialog.resolveDialogTheme(android.content.Context, int):int
        // invoke: android.view.ContextThemeWrapper.<init>(android.content.Context, int):void
        // invoke: androidx.appcompat.app.AlertController$AlertParams.<init>(android.content.Context):void
    }
    public create():androidx.appcompat.app.AlertDialog {
        // registers=4, insnsUnits=63, instructions=29, tries=0
        // type-ref: androidx.appcompat.app.AlertDialog
        // field-ref: androidx.appcompat.app.AlertDialog$Builder->P:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mContext:android.content.Context
        // field-ref: androidx.appcompat.app.AlertDialog$Builder->mTheme:int
        // field-ref: androidx.appcompat.app.AlertDialog$Builder->P:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertDialog->mAlert:androidx.appcompat.app.AlertController
        // field-ref: androidx.appcompat.app.AlertDialog$Builder->P:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mCancelable:boolean
        // field-ref: androidx.appcompat.app.AlertDialog$Builder->P:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mCancelable:boolean
        // field-ref: androidx.appcompat.app.AlertDialog$Builder->P:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mOnCancelListener:android.content.DialogInterface$OnCancelListener
        // field-ref: androidx.appcompat.app.AlertDialog$Builder->P:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mOnDismissListener:android.content.DialogInterface$OnDismissListener
        // field-ref: androidx.appcompat.app.AlertDialog$Builder->P:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mOnKeyListener:android.content.DialogInterface$OnKeyListener
        // field-ref: androidx.appcompat.app.AlertDialog$Builder->P:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mOnKeyListener:android.content.DialogInterface$OnKeyListener
        // invoke: androidx.appcompat.app.AlertDialog.<init>(android.content.Context, int):void
        // invoke: androidx.appcompat.app.AlertController$AlertParams.apply(androidx.appcompat.app.AlertController):void
        // invoke: androidx.appcompat.app.AlertDialog.setCancelable(boolean):void
        // invoke: androidx.appcompat.app.AlertDialog.setCanceledOnTouchOutside(boolean):void
        // invoke: androidx.appcompat.app.AlertDialog.setOnCancelListener(android.content.DialogInterface$OnCancelListener):void
        // invoke: androidx.appcompat.app.AlertDialog.setOnDismissListener(android.content.DialogInterface$OnDismissListener):void
        // invoke: androidx.appcompat.app.AlertDialog.setOnKeyListener(android.content.DialogInterface$OnKeyListener):void
    }
    public getContext():android.content.Context {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // field-ref: androidx.appcompat.app.AlertDialog$Builder->P:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mContext:android.content.Context
    }
    public setAdapter(android.widget.ListAdapter, android.content.DialogInterface$OnClickListener):androidx.appcompat.app.AlertDialog$Builder {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.appcompat.app.AlertDialog$Builder->P:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mAdapter:android.widget.ListAdapter
        // field-ref: androidx.appcompat.app.AlertDialog$Builder->P:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mOnClickListener:android.content.DialogInterface$OnClickListener
    }
    public setCancelable(boolean):androidx.appcompat.app.AlertDialog$Builder {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // field-ref: androidx.appcompat.app.AlertDialog$Builder->P:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mCancelable:boolean
    }
    public setCursor(android.database.Cursor, android.content.DialogInterface$OnClickListener, java.lang.String):androidx.appcompat.app.AlertDialog$Builder {
        // registers=5, insnsUnits=13, instructions=7, tries=0
        // field-ref: androidx.appcompat.app.AlertDialog$Builder->P:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mCursor:android.database.Cursor
        // field-ref: androidx.appcompat.app.AlertDialog$Builder->P:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mLabelColumn:java.lang.String
        // field-ref: androidx.appcompat.app.AlertDialog$Builder->P:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mOnClickListener:android.content.DialogInterface$OnClickListener
    }
    public setCustomTitle(android.view.View):androidx.appcompat.app.AlertDialog$Builder {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // field-ref: androidx.appcompat.app.AlertDialog$Builder->P:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mCustomTitleView:android.view.View
    }
    public setIcon(int):androidx.appcompat.app.AlertDialog$Builder {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // field-ref: androidx.appcompat.app.AlertDialog$Builder->P:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mIconId:int
    }
    public setIcon(android.graphics.drawable.Drawable):androidx.appcompat.app.AlertDialog$Builder {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // field-ref: androidx.appcompat.app.AlertDialog$Builder->P:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mIcon:android.graphics.drawable.Drawable
    }
    public setIconAttribute(int):androidx.appcompat.app.AlertDialog$Builder {
        // registers=5, insnsUnits=24, instructions=12, tries=0
        // type-ref: android.util.TypedValue
        // field-ref: androidx.appcompat.app.AlertDialog$Builder->P:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mContext:android.content.Context
        // field-ref: androidx.appcompat.app.AlertDialog$Builder->P:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: android.util.TypedValue->resourceId:int
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mIconId:int
        // invoke: android.util.TypedValue.<init>():void
        // invoke: android.content.Context.getTheme():android.content.res.Resources$Theme
        // invoke: android.content.res.Resources$Theme.resolveAttribute(int, android.util.TypedValue, boolean):boolean
    }
    public setInverseBackgroundForced(boolean):androidx.appcompat.app.AlertDialog$Builder {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // field-ref: androidx.appcompat.app.AlertDialog$Builder->P:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mForceInverseBackground:boolean
    }
    public setItems(int, android.content.DialogInterface$OnClickListener):androidx.appcompat.app.AlertDialog$Builder {
        // registers=5, insnsUnits=19, instructions=10, tries=0
        // field-ref: androidx.appcompat.app.AlertDialog$Builder->P:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mContext:android.content.Context
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mItems:java.lang.CharSequence[]
        // field-ref: androidx.appcompat.app.AlertDialog$Builder->P:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mOnClickListener:android.content.DialogInterface$OnClickListener
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getTextArray(int):java.lang.CharSequence[]
    }
    public setItems(java.lang.CharSequence[], android.content.DialogInterface$OnClickListener):androidx.appcompat.app.AlertDialog$Builder {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.appcompat.app.AlertDialog$Builder->P:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mItems:java.lang.CharSequence[]
        // field-ref: androidx.appcompat.app.AlertDialog$Builder->P:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mOnClickListener:android.content.DialogInterface$OnClickListener
    }
    public setMessage(int):androidx.appcompat.app.AlertDialog$Builder {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.appcompat.app.AlertDialog$Builder->P:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mContext:android.content.Context
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mMessage:java.lang.CharSequence
        // invoke: android.content.Context.getText(int):java.lang.CharSequence
    }
    public setMessage(java.lang.CharSequence):androidx.appcompat.app.AlertDialog$Builder {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // field-ref: androidx.appcompat.app.AlertDialog$Builder->P:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mMessage:java.lang.CharSequence
    }
    public setMultiChoiceItems(int, boolean[], android.content.DialogInterface$OnMultiChoiceClickListener):androidx.appcompat.app.AlertDialog$Builder {
        // registers=6, insnsUnits=28, instructions=15, tries=0
        // field-ref: androidx.appcompat.app.AlertDialog$Builder->P:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mContext:android.content.Context
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mItems:java.lang.CharSequence[]
        // field-ref: androidx.appcompat.app.AlertDialog$Builder->P:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mOnCheckboxClickListener:android.content.DialogInterface$OnMultiChoiceClickListener
        // field-ref: androidx.appcompat.app.AlertDialog$Builder->P:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mCheckedItems:boolean[]
        // field-ref: androidx.appcompat.app.AlertDialog$Builder->P:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mIsMultiChoice:boolean
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getTextArray(int):java.lang.CharSequence[]
    }
    public setMultiChoiceItems(android.database.Cursor, java.lang.String, java.lang.String, android.content.DialogInterface$OnMultiChoiceClickListener):androidx.appcompat.app.AlertDialog$Builder {
        // registers=6, insnsUnits=22, instructions=12, tries=0
        // field-ref: androidx.appcompat.app.AlertDialog$Builder->P:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mCursor:android.database.Cursor
        // field-ref: androidx.appcompat.app.AlertDialog$Builder->P:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mOnCheckboxClickListener:android.content.DialogInterface$OnMultiChoiceClickListener
        // field-ref: androidx.appcompat.app.AlertDialog$Builder->P:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mIsCheckedColumn:java.lang.String
        // field-ref: androidx.appcompat.app.AlertDialog$Builder->P:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mLabelColumn:java.lang.String
        // field-ref: androidx.appcompat.app.AlertDialog$Builder->P:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mIsMultiChoice:boolean
    }
    public setMultiChoiceItems(java.lang.CharSequence[], boolean[], android.content.DialogInterface$OnMultiChoiceClickListener):androidx.appcompat.app.AlertDialog$Builder {
        // registers=5, insnsUnits=18, instructions=10, tries=0
        // field-ref: androidx.appcompat.app.AlertDialog$Builder->P:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mItems:java.lang.CharSequence[]
        // field-ref: androidx.appcompat.app.AlertDialog$Builder->P:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mOnCheckboxClickListener:android.content.DialogInterface$OnMultiChoiceClickListener
        // field-ref: androidx.appcompat.app.AlertDialog$Builder->P:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mCheckedItems:boolean[]
        // field-ref: androidx.appcompat.app.AlertDialog$Builder->P:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mIsMultiChoice:boolean
    }
    public setNegativeButton(int, android.content.DialogInterface$OnClickListener):androidx.appcompat.app.AlertDialog$Builder {
        // registers=5, insnsUnits=15, instructions=8, tries=0
        // field-ref: androidx.appcompat.app.AlertDialog$Builder->P:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mContext:android.content.Context
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mNegativeButtonText:java.lang.CharSequence
        // field-ref: androidx.appcompat.app.AlertDialog$Builder->P:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mNegativeButtonListener:android.content.DialogInterface$OnClickListener
        // invoke: android.content.Context.getText(int):java.lang.CharSequence
    }
    public setNegativeButton(java.lang.CharSequence, android.content.DialogInterface$OnClickListener):androidx.appcompat.app.AlertDialog$Builder {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.appcompat.app.AlertDialog$Builder->P:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mNegativeButtonText:java.lang.CharSequence
        // field-ref: androidx.appcompat.app.AlertDialog$Builder->P:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mNegativeButtonListener:android.content.DialogInterface$OnClickListener
    }
    public setNegativeButtonIcon(android.graphics.drawable.Drawable):androidx.appcompat.app.AlertDialog$Builder {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // field-ref: androidx.appcompat.app.AlertDialog$Builder->P:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mNegativeButtonIcon:android.graphics.drawable.Drawable
    }
    public setNeutralButton(int, android.content.DialogInterface$OnClickListener):androidx.appcompat.app.AlertDialog$Builder {
        // registers=5, insnsUnits=15, instructions=8, tries=0
        // field-ref: androidx.appcompat.app.AlertDialog$Builder->P:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mContext:android.content.Context
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mNeutralButtonText:java.lang.CharSequence
        // field-ref: androidx.appcompat.app.AlertDialog$Builder->P:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mNeutralButtonListener:android.content.DialogInterface$OnClickListener
        // invoke: android.content.Context.getText(int):java.lang.CharSequence
    }
    public setNeutralButton(java.lang.CharSequence, android.content.DialogInterface$OnClickListener):androidx.appcompat.app.AlertDialog$Builder {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.appcompat.app.AlertDialog$Builder->P:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mNeutralButtonText:java.lang.CharSequence
        // field-ref: androidx.appcompat.app.AlertDialog$Builder->P:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mNeutralButtonListener:android.content.DialogInterface$OnClickListener
    }
    public setNeutralButtonIcon(android.graphics.drawable.Drawable):androidx.appcompat.app.AlertDialog$Builder {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // field-ref: androidx.appcompat.app.AlertDialog$Builder->P:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mNeutralButtonIcon:android.graphics.drawable.Drawable
    }
    public setOnCancelListener(android.content.DialogInterface$OnCancelListener):androidx.appcompat.app.AlertDialog$Builder {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // field-ref: androidx.appcompat.app.AlertDialog$Builder->P:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mOnCancelListener:android.content.DialogInterface$OnCancelListener
    }
    public setOnDismissListener(android.content.DialogInterface$OnDismissListener):androidx.appcompat.app.AlertDialog$Builder {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // field-ref: androidx.appcompat.app.AlertDialog$Builder->P:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mOnDismissListener:android.content.DialogInterface$OnDismissListener
    }
    public setOnItemSelectedListener(android.widget.AdapterView$OnItemSelectedListener):androidx.appcompat.app.AlertDialog$Builder {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // field-ref: androidx.appcompat.app.AlertDialog$Builder->P:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mOnItemSelectedListener:android.widget.AdapterView$OnItemSelectedListener
    }
    public setOnKeyListener(android.content.DialogInterface$OnKeyListener):androidx.appcompat.app.AlertDialog$Builder {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // field-ref: androidx.appcompat.app.AlertDialog$Builder->P:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mOnKeyListener:android.content.DialogInterface$OnKeyListener
    }
    public setPositiveButton(int, android.content.DialogInterface$OnClickListener):androidx.appcompat.app.AlertDialog$Builder {
        // registers=5, insnsUnits=15, instructions=8, tries=0
        // field-ref: androidx.appcompat.app.AlertDialog$Builder->P:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mContext:android.content.Context
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mPositiveButtonText:java.lang.CharSequence
        // field-ref: androidx.appcompat.app.AlertDialog$Builder->P:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mPositiveButtonListener:android.content.DialogInterface$OnClickListener
        // invoke: android.content.Context.getText(int):java.lang.CharSequence
    }
    public setPositiveButton(java.lang.CharSequence, android.content.DialogInterface$OnClickListener):androidx.appcompat.app.AlertDialog$Builder {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // field-ref: androidx.appcompat.app.AlertDialog$Builder->P:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mPositiveButtonText:java.lang.CharSequence
        // field-ref: androidx.appcompat.app.AlertDialog$Builder->P:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mPositiveButtonListener:android.content.DialogInterface$OnClickListener
    }
    public setPositiveButtonIcon(android.graphics.drawable.Drawable):androidx.appcompat.app.AlertDialog$Builder {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // field-ref: androidx.appcompat.app.AlertDialog$Builder->P:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mPositiveButtonIcon:android.graphics.drawable.Drawable
    }
    public setRecycleOnMeasureEnabled(boolean):androidx.appcompat.app.AlertDialog$Builder {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // field-ref: androidx.appcompat.app.AlertDialog$Builder->P:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mRecycleOnMeasure:boolean
    }
    public setSingleChoiceItems(int, int, android.content.DialogInterface$OnClickListener):androidx.appcompat.app.AlertDialog$Builder {
        // registers=6, insnsUnits=28, instructions=15, tries=0
        // field-ref: androidx.appcompat.app.AlertDialog$Builder->P:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mContext:android.content.Context
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mItems:java.lang.CharSequence[]
        // field-ref: androidx.appcompat.app.AlertDialog$Builder->P:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mOnClickListener:android.content.DialogInterface$OnClickListener
        // field-ref: androidx.appcompat.app.AlertDialog$Builder->P:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mCheckedItem:int
        // field-ref: androidx.appcompat.app.AlertDialog$Builder->P:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mIsSingleChoice:boolean
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getTextArray(int):java.lang.CharSequence[]
    }
    public setSingleChoiceItems(android.database.Cursor, int, java.lang.String, android.content.DialogInterface$OnClickListener):androidx.appcompat.app.AlertDialog$Builder {
        // registers=6, insnsUnits=22, instructions=12, tries=0
        // field-ref: androidx.appcompat.app.AlertDialog$Builder->P:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mCursor:android.database.Cursor
        // field-ref: androidx.appcompat.app.AlertDialog$Builder->P:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mOnClickListener:android.content.DialogInterface$OnClickListener
        // field-ref: androidx.appcompat.app.AlertDialog$Builder->P:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mCheckedItem:int
        // field-ref: androidx.appcompat.app.AlertDialog$Builder->P:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mLabelColumn:java.lang.String
        // field-ref: androidx.appcompat.app.AlertDialog$Builder->P:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mIsSingleChoice:boolean
    }
    public setSingleChoiceItems(android.widget.ListAdapter, int, android.content.DialogInterface$OnClickListener):androidx.appcompat.app.AlertDialog$Builder {
        // registers=5, insnsUnits=18, instructions=10, tries=0
        // field-ref: androidx.appcompat.app.AlertDialog$Builder->P:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mAdapter:android.widget.ListAdapter
        // field-ref: androidx.appcompat.app.AlertDialog$Builder->P:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mOnClickListener:android.content.DialogInterface$OnClickListener
        // field-ref: androidx.appcompat.app.AlertDialog$Builder->P:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mCheckedItem:int
        // field-ref: androidx.appcompat.app.AlertDialog$Builder->P:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mIsSingleChoice:boolean
    }
    public setSingleChoiceItems(java.lang.CharSequence[], int, android.content.DialogInterface$OnClickListener):androidx.appcompat.app.AlertDialog$Builder {
        // registers=5, insnsUnits=18, instructions=10, tries=0
        // field-ref: androidx.appcompat.app.AlertDialog$Builder->P:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mItems:java.lang.CharSequence[]
        // field-ref: androidx.appcompat.app.AlertDialog$Builder->P:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mOnClickListener:android.content.DialogInterface$OnClickListener
        // field-ref: androidx.appcompat.app.AlertDialog$Builder->P:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mCheckedItem:int
        // field-ref: androidx.appcompat.app.AlertDialog$Builder->P:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mIsSingleChoice:boolean
    }
    public setTitle(int):androidx.appcompat.app.AlertDialog$Builder {
        // registers=4, insnsUnits=11, instructions=6, tries=0
        // field-ref: androidx.appcompat.app.AlertDialog$Builder->P:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mContext:android.content.Context
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mTitle:java.lang.CharSequence
        // invoke: android.content.Context.getText(int):java.lang.CharSequence
    }
    public setTitle(java.lang.CharSequence):androidx.appcompat.app.AlertDialog$Builder {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // field-ref: androidx.appcompat.app.AlertDialog$Builder->P:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mTitle:java.lang.CharSequence
    }
    public setView(int):androidx.appcompat.app.AlertDialog$Builder {
        // registers=4, insnsUnits=15, instructions=9, tries=0
        // field-ref: androidx.appcompat.app.AlertDialog$Builder->P:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mView:android.view.View
        // field-ref: androidx.appcompat.app.AlertDialog$Builder->P:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mViewLayoutResId:int
        // field-ref: androidx.appcompat.app.AlertDialog$Builder->P:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mViewSpacingSpecified:boolean
    }
    public setView(android.view.View):androidx.appcompat.app.AlertDialog$Builder {
        // registers=3, insnsUnits=14, instructions=8, tries=0
        // field-ref: androidx.appcompat.app.AlertDialog$Builder->P:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mView:android.view.View
        // field-ref: androidx.appcompat.app.AlertDialog$Builder->P:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mViewLayoutResId:int
        // field-ref: androidx.appcompat.app.AlertDialog$Builder->P:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mViewSpacingSpecified:boolean
    }
    public setView(android.view.View, int, int, int, int):androidx.appcompat.app.AlertDialog$Builder {
        // registers=7, insnsUnits=31, instructions=17, tries=0
        // field-ref: androidx.appcompat.app.AlertDialog$Builder->P:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mView:android.view.View
        // field-ref: androidx.appcompat.app.AlertDialog$Builder->P:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mViewLayoutResId:int
        // field-ref: androidx.appcompat.app.AlertDialog$Builder->P:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mViewSpacingSpecified:boolean
        // field-ref: androidx.appcompat.app.AlertDialog$Builder->P:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mViewSpacingLeft:int
        // field-ref: androidx.appcompat.app.AlertDialog$Builder->P:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mViewSpacingTop:int
        // field-ref: androidx.appcompat.app.AlertDialog$Builder->P:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mViewSpacingRight:int
        // field-ref: androidx.appcompat.app.AlertDialog$Builder->P:androidx.appcompat.app.AlertController$AlertParams
        // field-ref: androidx.appcompat.app.AlertController$AlertParams->mViewSpacingBottom:int
    }
    public show():androidx.appcompat.app.AlertDialog {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // invoke: androidx.appcompat.app.AlertDialog$Builder.create():androidx.appcompat.app.AlertDialog
        // invoke: androidx.appcompat.app.AlertDialog.show():void
    }
}
