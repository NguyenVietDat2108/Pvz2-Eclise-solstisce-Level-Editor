package androidx.appcompat.widget;
// SourceFile: ContentFrameLayout.java from classes.dex
public class ContentFrameLayout extends android.widget.FrameLayout {
    private androidx.appcompat.widget.ContentFrameLayout$OnAttachListener mAttachListener;
    private final android.graphics.Rect mDecorPadding;
    private android.util.TypedValue mFixedHeightMajor;
    private android.util.TypedValue mFixedHeightMinor;
    private android.util.TypedValue mFixedWidthMajor;
    private android.util.TypedValue mFixedWidthMinor;
    private android.util.TypedValue mMinWidthMajor;
    private android.util.TypedValue mMinWidthMinor;

    public <init>(android.content.Context):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.widget.ContentFrameLayout.<init>(android.content.Context, android.util.AttributeSet):void
    }
    public <init>(android.content.Context, android.util.AttributeSet):void {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.widget.ContentFrameLayout.<init>(android.content.Context, android.util.AttributeSet, int):void
    }
    public <init>(android.content.Context, android.util.AttributeSet, int):void {
        // registers=4, insnsUnits=11, instructions=5, tries=0
        // type-ref: android.graphics.Rect
        // field-ref: androidx.appcompat.widget.ContentFrameLayout->mDecorPadding:android.graphics.Rect
        // invoke: android.widget.FrameLayout.<init>(android.content.Context, android.util.AttributeSet, int):void
        // invoke: android.graphics.Rect.<init>():void
    }
    public dispatchFitSystemWindows(android.graphics.Rect):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: androidx.appcompat.widget.ContentFrameLayout.fitSystemWindows(android.graphics.Rect):boolean
    }
    public getFixedHeightMajor():android.util.TypedValue {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // type-ref: android.util.TypedValue
        // field-ref: androidx.appcompat.widget.ContentFrameLayout->mFixedHeightMajor:android.util.TypedValue
        // field-ref: androidx.appcompat.widget.ContentFrameLayout->mFixedHeightMajor:android.util.TypedValue
        // field-ref: androidx.appcompat.widget.ContentFrameLayout->mFixedHeightMajor:android.util.TypedValue
        // invoke: android.util.TypedValue.<init>():void
    }
    public getFixedHeightMinor():android.util.TypedValue {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // type-ref: android.util.TypedValue
        // field-ref: androidx.appcompat.widget.ContentFrameLayout->mFixedHeightMinor:android.util.TypedValue
        // field-ref: androidx.appcompat.widget.ContentFrameLayout->mFixedHeightMinor:android.util.TypedValue
        // field-ref: androidx.appcompat.widget.ContentFrameLayout->mFixedHeightMinor:android.util.TypedValue
        // invoke: android.util.TypedValue.<init>():void
    }
    public getFixedWidthMajor():android.util.TypedValue {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // type-ref: android.util.TypedValue
        // field-ref: androidx.appcompat.widget.ContentFrameLayout->mFixedWidthMajor:android.util.TypedValue
        // field-ref: androidx.appcompat.widget.ContentFrameLayout->mFixedWidthMajor:android.util.TypedValue
        // field-ref: androidx.appcompat.widget.ContentFrameLayout->mFixedWidthMajor:android.util.TypedValue
        // invoke: android.util.TypedValue.<init>():void
    }
    public getFixedWidthMinor():android.util.TypedValue {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // type-ref: android.util.TypedValue
        // field-ref: androidx.appcompat.widget.ContentFrameLayout->mFixedWidthMinor:android.util.TypedValue
        // field-ref: androidx.appcompat.widget.ContentFrameLayout->mFixedWidthMinor:android.util.TypedValue
        // field-ref: androidx.appcompat.widget.ContentFrameLayout->mFixedWidthMinor:android.util.TypedValue
        // invoke: android.util.TypedValue.<init>():void
    }
    public getMinWidthMajor():android.util.TypedValue {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // type-ref: android.util.TypedValue
        // field-ref: androidx.appcompat.widget.ContentFrameLayout->mMinWidthMajor:android.util.TypedValue
        // field-ref: androidx.appcompat.widget.ContentFrameLayout->mMinWidthMajor:android.util.TypedValue
        // field-ref: androidx.appcompat.widget.ContentFrameLayout->mMinWidthMajor:android.util.TypedValue
        // invoke: android.util.TypedValue.<init>():void
    }
    public getMinWidthMinor():android.util.TypedValue {
        // registers=2, insnsUnits=14, instructions=7, tries=0
        // type-ref: android.util.TypedValue
        // field-ref: androidx.appcompat.widget.ContentFrameLayout->mMinWidthMinor:android.util.TypedValue
        // field-ref: androidx.appcompat.widget.ContentFrameLayout->mMinWidthMinor:android.util.TypedValue
        // field-ref: androidx.appcompat.widget.ContentFrameLayout->mMinWidthMinor:android.util.TypedValue
        // invoke: android.util.TypedValue.<init>():void
    }
    protected onAttachedToWindow():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // field-ref: androidx.appcompat.widget.ContentFrameLayout->mAttachListener:androidx.appcompat.widget.ContentFrameLayout$OnAttachListener
        // invoke: android.widget.FrameLayout.onAttachedToWindow():void
        // invoke: androidx.appcompat.widget.ContentFrameLayout$OnAttachListener.onAttachedFromWindow():void
    }
    protected onDetachedFromWindow():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // field-ref: androidx.appcompat.widget.ContentFrameLayout->mAttachListener:androidx.appcompat.widget.ContentFrameLayout$OnAttachListener
        // invoke: android.widget.FrameLayout.onDetachedFromWindow():void
        // invoke: androidx.appcompat.widget.ContentFrameLayout$OnAttachListener.onDetachedFromWindow():void
    }
    protected onMeasure(int, int):void {
        // registers=16, insnsUnits=250, instructions=144, tries=0
        // field-ref: android.util.DisplayMetrics->widthPixels:int
        // field-ref: android.util.DisplayMetrics->heightPixels:int
        // field-ref: androidx.appcompat.widget.ContentFrameLayout->mFixedWidthMinor:android.util.TypedValue
        // field-ref: androidx.appcompat.widget.ContentFrameLayout->mFixedWidthMajor:android.util.TypedValue
        // field-ref: android.util.TypedValue->type:int
        // field-ref: android.util.TypedValue->type:int
        // field-ref: android.util.TypedValue->type:int
        // field-ref: android.util.DisplayMetrics->widthPixels:int
        // field-ref: android.util.DisplayMetrics->widthPixels:int
        // field-ref: androidx.appcompat.widget.ContentFrameLayout->mDecorPadding:android.graphics.Rect
        // field-ref: android.graphics.Rect->left:int
        // field-ref: androidx.appcompat.widget.ContentFrameLayout->mDecorPadding:android.graphics.Rect
        // field-ref: android.graphics.Rect->right:int
        // field-ref: androidx.appcompat.widget.ContentFrameLayout->mFixedHeightMajor:android.util.TypedValue
        // field-ref: androidx.appcompat.widget.ContentFrameLayout->mFixedHeightMinor:android.util.TypedValue
        // field-ref: android.util.TypedValue->type:int
        // field-ref: android.util.TypedValue->type:int
        // field-ref: android.util.TypedValue->type:int
        // field-ref: android.util.DisplayMetrics->heightPixels:int
        // field-ref: android.util.DisplayMetrics->heightPixels:int
        // field-ref: androidx.appcompat.widget.ContentFrameLayout->mDecorPadding:android.graphics.Rect
        // field-ref: android.graphics.Rect->top:int
        // field-ref: androidx.appcompat.widget.ContentFrameLayout->mDecorPadding:android.graphics.Rect
        // field-ref: android.graphics.Rect->bottom:int
        // field-ref: androidx.appcompat.widget.ContentFrameLayout->mMinWidthMinor:android.util.TypedValue
        // field-ref: androidx.appcompat.widget.ContentFrameLayout->mMinWidthMajor:android.util.TypedValue
        // field-ref: android.util.TypedValue->type:int
        // field-ref: android.util.TypedValue->type:int
        // field-ref: android.util.TypedValue->type:int
        // field-ref: android.util.DisplayMetrics->widthPixels:int
        // field-ref: android.util.DisplayMetrics->widthPixels:int
        // field-ref: androidx.appcompat.widget.ContentFrameLayout->mDecorPadding:android.graphics.Rect
        // field-ref: android.graphics.Rect->left:int
        // field-ref: androidx.appcompat.widget.ContentFrameLayout->mDecorPadding:android.graphics.Rect
        // field-ref: android.graphics.Rect->right:int
        // invoke: androidx.appcompat.widget.ContentFrameLayout.getContext():android.content.Context
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
        // invoke: android.view.View$MeasureSpec.getMode(int):int
        // invoke: android.view.View$MeasureSpec.getMode(int):int
        // invoke: android.util.TypedValue.getDimension(android.util.DisplayMetrics):float
        // invoke: android.util.TypedValue.getFraction(float, float):float
        // invoke: android.view.View$MeasureSpec.getSize(int):int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: android.view.View$MeasureSpec.makeMeasureSpec(int, int):int
        // invoke: android.util.TypedValue.getDimension(android.util.DisplayMetrics):float
        // invoke: android.util.TypedValue.getFraction(float, float):float
        // invoke: android.view.View$MeasureSpec.getSize(int):int
        // invoke: java.lang.Math.min(int, int):int
        // invoke: android.view.View$MeasureSpec.makeMeasureSpec(int, int):int
        // invoke: android.widget.FrameLayout.onMeasure(int, int):void
        // invoke: androidx.appcompat.widget.ContentFrameLayout.getMeasuredWidth():int
        // invoke: android.view.View$MeasureSpec.makeMeasureSpec(int, int):int
        // invoke: android.util.TypedValue.getDimension(android.util.DisplayMetrics):float
        // invoke: android.util.TypedValue.getFraction(float, float):float
        // invoke: android.view.View$MeasureSpec.makeMeasureSpec(int, int):int
        // invoke: android.widget.FrameLayout.onMeasure(int, int):void
    }
    public setAttachListener(androidx.appcompat.widget.ContentFrameLayout$OnAttachListener):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.ContentFrameLayout->mAttachListener:androidx.appcompat.widget.ContentFrameLayout$OnAttachListener
    }
    public setDecorPadding(int, int, int, int):void {
        // registers=6, insnsUnits=15, instructions=7, tries=0
        // field-ref: androidx.appcompat.widget.ContentFrameLayout->mDecorPadding:android.graphics.Rect
        // invoke: android.graphics.Rect.set(int, int, int, int):void
        // invoke: androidx.core.view.ViewCompat.isLaidOut(android.view.View):boolean
        // invoke: androidx.appcompat.widget.ContentFrameLayout.requestLayout():void
    }
}
