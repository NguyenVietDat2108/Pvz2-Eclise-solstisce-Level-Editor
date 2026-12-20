package androidx.appcompat.widget;
// SourceFile: TooltipPopup.java from classes.dex
class TooltipPopup {
    private static final java.lang.String TAG;
    private final android.view.View mContentView;
    private final android.content.Context mContext;
    private final android.view.WindowManager$LayoutParams mLayoutParams;
    private final android.widget.TextView mMessageView;
    private final int[] mTmpAnchorPos;
    private final int[] mTmpAppPos;
    private final android.graphics.Rect mTmpDisplayFrame;

    <init>(android.content.Context):void {
        // registers=6, insnsUnits=89, instructions=45, tries=0
        // type-ref: android.view.WindowManager$LayoutParams
        // type-ref: android.graphics.Rect
        // type-ref: int[]
        // type-ref: int[]
        // type-ref: android.widget.TextView
        // field-ref: androidx.appcompat.widget.TooltipPopup->mLayoutParams:android.view.WindowManager$LayoutParams
        // field-ref: androidx.appcompat.widget.TooltipPopup->mTmpDisplayFrame:android.graphics.Rect
        // field-ref: androidx.appcompat.widget.TooltipPopup->mTmpAnchorPos:int[]
        // field-ref: androidx.appcompat.widget.TooltipPopup->mTmpAppPos:int[]
        // field-ref: androidx.appcompat.widget.TooltipPopup->mContext:android.content.Context
        // field-ref: androidx.appcompat.R$layout->abc_tooltip:int
        // field-ref: androidx.appcompat.widget.TooltipPopup->mContentView:android.view.View
        // field-ref: androidx.appcompat.R$id->message:int
        // field-ref: androidx.appcompat.widget.TooltipPopup->mMessageView:android.widget.TextView
        // field-ref: android.view.WindowManager$LayoutParams->packageName:java.lang.String
        // field-ref: android.view.WindowManager$LayoutParams->type:int
        // field-ref: android.view.WindowManager$LayoutParams->width:int
        // field-ref: android.view.WindowManager$LayoutParams->height:int
        // field-ref: android.view.WindowManager$LayoutParams->format:int
        // field-ref: androidx.appcompat.R$style->Animation_AppCompat_Tooltip:int
        // field-ref: android.view.WindowManager$LayoutParams->windowAnimations:int
        // field-ref: android.view.WindowManager$LayoutParams->flags:int
        // invoke: java.lang.Object.<init>():void
        // invoke: android.view.WindowManager$LayoutParams.<init>():void
        // invoke: android.graphics.Rect.<init>():void
        // invoke: android.view.LayoutInflater.from(android.content.Context):android.view.LayoutInflater
        // invoke: android.view.LayoutInflater.inflate(int, android.view.ViewGroup):android.view.View
        // invoke: android.view.View.findViewById(int):android.view.View
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Class.getSimpleName():java.lang.String
        // invoke: android.view.WindowManager$LayoutParams.setTitle(java.lang.CharSequence):void
        // invoke: android.content.Context.getPackageName():java.lang.String
    }
    private computePosition(android.view.View, int, int, boolean, android.view.WindowManager$LayoutParams):void {
        // registers=14, insnsUnits=240, instructions=129, tries=0
        // const-string: "TooltipPopup"
        // const-string: "Cannot find app view"
        // const-string: "status_bar_height"
        // const-string: "dimen"
        // const-string: "android"
        // field-ref: android.view.WindowManager$LayoutParams->token:android.os.IBinder
        // field-ref: androidx.appcompat.widget.TooltipPopup->mContext:android.content.Context
        // field-ref: androidx.appcompat.R$dimen->tooltip_precise_anchor_threshold:int
        // field-ref: androidx.appcompat.widget.TooltipPopup->mContext:android.content.Context
        // field-ref: androidx.appcompat.R$dimen->tooltip_precise_anchor_extra_offset:int
        // field-ref: android.view.WindowManager$LayoutParams->gravity:int
        // field-ref: androidx.appcompat.widget.TooltipPopup->mContext:android.content.Context
        // field-ref: androidx.appcompat.R$dimen->tooltip_y_offset_touch:int
        // field-ref: androidx.appcompat.R$dimen->tooltip_y_offset_non_touch:int
        // field-ref: androidx.appcompat.widget.TooltipPopup->mTmpDisplayFrame:android.graphics.Rect
        // field-ref: androidx.appcompat.widget.TooltipPopup->mTmpDisplayFrame:android.graphics.Rect
        // field-ref: android.graphics.Rect->left:int
        // field-ref: androidx.appcompat.widget.TooltipPopup->mTmpDisplayFrame:android.graphics.Rect
        // field-ref: android.graphics.Rect->top:int
        // field-ref: androidx.appcompat.widget.TooltipPopup->mContext:android.content.Context
        // field-ref: androidx.appcompat.widget.TooltipPopup->mTmpDisplayFrame:android.graphics.Rect
        // field-ref: android.util.DisplayMetrics->widthPixels:int
        // field-ref: android.util.DisplayMetrics->heightPixels:int
        // field-ref: androidx.appcompat.widget.TooltipPopup->mTmpAppPos:int[]
        // field-ref: androidx.appcompat.widget.TooltipPopup->mTmpAnchorPos:int[]
        // field-ref: androidx.appcompat.widget.TooltipPopup->mTmpAnchorPos:int[]
        // field-ref: androidx.appcompat.widget.TooltipPopup->mTmpAppPos:int[]
        // field-ref: android.view.WindowManager$LayoutParams->x:int
        // field-ref: androidx.appcompat.widget.TooltipPopup->mContentView:android.view.View
        // field-ref: androidx.appcompat.widget.TooltipPopup->mContentView:android.view.View
        // field-ref: androidx.appcompat.widget.TooltipPopup->mTmpAnchorPos:int[]
        // field-ref: android.view.WindowManager$LayoutParams->y:int
        // field-ref: android.view.WindowManager$LayoutParams->y:int
        // field-ref: androidx.appcompat.widget.TooltipPopup->mTmpDisplayFrame:android.graphics.Rect
        // field-ref: android.view.WindowManager$LayoutParams->y:int
        // field-ref: android.view.WindowManager$LayoutParams->y:int
        // invoke: android.view.View.getApplicationWindowToken():android.os.IBinder
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getDimensionPixelOffset(int):int
        // invoke: android.view.View.getWidth():int
        // invoke: android.view.View.getWidth():int
        // invoke: android.view.View.getHeight():int
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getDimensionPixelOffset(int):int
        // invoke: android.view.View.getHeight():int
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getDimensionPixelOffset(int):int
        // invoke: androidx.appcompat.widget.TooltipPopup.getAppRootView(android.view.View):android.view.View
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: android.view.View.getWindowVisibleDisplayFrame(android.graphics.Rect):void
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getIdentifier(java.lang.String, java.lang.String, java.lang.String):int
        // invoke: android.content.res.Resources.getDimensionPixelSize(int):int
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
        // invoke: android.graphics.Rect.set(int, int, int, int):void
        // invoke: android.view.View.getLocationOnScreen(int[]):void
        // invoke: android.view.View.getLocationOnScreen(int[]):void
        // invoke: android.view.View.getWidth():int
        // invoke: android.view.View$MeasureSpec.makeMeasureSpec(int, int):int
        // invoke: android.view.View.measure(int, int):void
        // invoke: android.view.View.getMeasuredHeight():int
        // invoke: android.graphics.Rect.height():int
    }
    private static getAppRootView(android.view.View):android.view.View {
        // registers=4, insnsUnits=51, instructions=28, tries=0
        // type-ref: android.view.WindowManager$LayoutParams
        // type-ref: android.view.WindowManager$LayoutParams
        // type-ref: android.content.ContextWrapper
        // type-ref: android.app.Activity
        // type-ref: android.app.Activity
        // type-ref: android.content.ContextWrapper
        // field-ref: android.view.WindowManager$LayoutParams->type:int
        // invoke: android.view.View.getRootView():android.view.View
        // invoke: android.view.View.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: android.view.View.getContext():android.content.Context
        // invoke: android.app.Activity.getWindow():android.view.Window
        // invoke: android.view.Window.getDecorView():android.view.View
        // invoke: android.content.ContextWrapper.getBaseContext():android.content.Context
    }
    hide():void {
        // registers=3, insnsUnits=23, instructions=12, tries=0
        // const-string: "window"
        // type-ref: android.view.WindowManager
        // field-ref: androidx.appcompat.widget.TooltipPopup->mContext:android.content.Context
        // field-ref: androidx.appcompat.widget.TooltipPopup->mContentView:android.view.View
        // invoke: androidx.appcompat.widget.TooltipPopup.isShowing():boolean
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.view.WindowManager.removeView(android.view.View):void
    }
    isShowing():boolean {
        // registers=2, insnsUnits=12, instructions=8, tries=0
        // field-ref: androidx.appcompat.widget.TooltipPopup->mContentView:android.view.View
        // invoke: android.view.View.getParent():android.view.ViewParent
    }
    show(android.view.View, int, int, boolean, java.lang.CharSequence):void {
        // registers=13, insnsUnits=42, instructions=22, tries=0
        // const-string: "window"
        // type-ref: android.view.WindowManager
        // field-ref: androidx.appcompat.widget.TooltipPopup->mMessageView:android.widget.TextView
        // field-ref: androidx.appcompat.widget.TooltipPopup->mLayoutParams:android.view.WindowManager$LayoutParams
        // field-ref: androidx.appcompat.widget.TooltipPopup->mContext:android.content.Context
        // field-ref: androidx.appcompat.widget.TooltipPopup->mContentView:android.view.View
        // field-ref: androidx.appcompat.widget.TooltipPopup->mLayoutParams:android.view.WindowManager$LayoutParams
        // invoke: androidx.appcompat.widget.TooltipPopup.isShowing():boolean
        // invoke: androidx.appcompat.widget.TooltipPopup.hide():void
        // invoke: android.widget.TextView.setText(java.lang.CharSequence):void
        // invoke: androidx.appcompat.widget.TooltipPopup.computePosition(android.view.View, int, int, boolean, android.view.WindowManager$LayoutParams):void
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.view.WindowManager.addView(android.view.View, android.view.ViewGroup$LayoutParams):void
    }
}
