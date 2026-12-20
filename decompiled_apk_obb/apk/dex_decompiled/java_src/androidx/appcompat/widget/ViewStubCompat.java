package androidx.appcompat.widget;
// SourceFile: ViewStubCompat.java from classes.dex
public final class ViewStubCompat extends android.view.View {
    private androidx.appcompat.widget.ViewStubCompat$OnInflateListener mInflateListener;
    private int mInflatedId;
    private java.lang.ref.WeakReference mInflatedViewRef;
    private android.view.LayoutInflater mInflater;
    private int mLayoutResource;

    public <init>(android.content.Context, android.util.AttributeSet):void {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.widget.ViewStubCompat.<init>(android.content.Context, android.util.AttributeSet, int):void
    }
    public <init>(android.content.Context, android.util.AttributeSet, int):void {
        // registers=6, insnsUnits=51, instructions=25, tries=0
        // field-ref: androidx.appcompat.widget.ViewStubCompat->mLayoutResource:int
        // field-ref: androidx.appcompat.R$styleable->ViewStubCompat:int[]
        // field-ref: androidx.appcompat.R$styleable->ViewStubCompat_android_inflatedId:int
        // field-ref: androidx.appcompat.widget.ViewStubCompat->mInflatedId:int
        // field-ref: androidx.appcompat.R$styleable->ViewStubCompat_android_layout:int
        // field-ref: androidx.appcompat.widget.ViewStubCompat->mLayoutResource:int
        // field-ref: androidx.appcompat.R$styleable->ViewStubCompat_android_id:int
        // invoke: android.view.View.<init>(android.content.Context, android.util.AttributeSet, int):void
        // invoke: android.content.Context.obtainStyledAttributes(android.util.AttributeSet, int[], int, int):android.content.res.TypedArray
        // invoke: android.content.res.TypedArray.getResourceId(int, int):int
        // invoke: android.content.res.TypedArray.getResourceId(int, int):int
        // invoke: android.content.res.TypedArray.getResourceId(int, int):int
        // invoke: androidx.appcompat.widget.ViewStubCompat.setId(int):void
        // invoke: android.content.res.TypedArray.recycle():void
        // invoke: androidx.appcompat.widget.ViewStubCompat.setVisibility(int):void
        // invoke: androidx.appcompat.widget.ViewStubCompat.setWillNotDraw(boolean):void
    }
    protected dispatchDraw(android.graphics.Canvas):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public draw(android.graphics.Canvas):void {
        // registers=2, insnsUnits=1, instructions=1, tries=0
    }
    public getInflatedId():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.ViewStubCompat->mInflatedId:int
    }
    public getLayoutInflater():android.view.LayoutInflater {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.ViewStubCompat->mInflater:android.view.LayoutInflater
    }
    public getLayoutResource():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.ViewStubCompat->mLayoutResource:int
    }
    public inflate():android.view.View {
        // registers=5, insnsUnits=93, instructions=46, tries=0
        // const-string: "ViewStub must have a valid layoutResource"
        // const-string: "ViewStub must have a non-null ViewGroup viewParent"
        // type-ref: android.view.ViewGroup
        // type-ref: android.view.ViewGroup
        // type-ref: java.lang.ref.WeakReference
        // type-ref: java.lang.IllegalArgumentException
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.appcompat.widget.ViewStubCompat->mLayoutResource:int
        // field-ref: androidx.appcompat.widget.ViewStubCompat->mInflater:android.view.LayoutInflater
        // field-ref: androidx.appcompat.widget.ViewStubCompat->mLayoutResource:int
        // field-ref: androidx.appcompat.widget.ViewStubCompat->mInflatedId:int
        // field-ref: androidx.appcompat.widget.ViewStubCompat->mInflatedViewRef:java.lang.ref.WeakReference
        // field-ref: androidx.appcompat.widget.ViewStubCompat->mInflateListener:androidx.appcompat.widget.ViewStubCompat$OnInflateListener
        // invoke: androidx.appcompat.widget.ViewStubCompat.getParent():android.view.ViewParent
        // invoke: androidx.appcompat.widget.ViewStubCompat.getContext():android.content.Context
        // invoke: android.view.LayoutInflater.from(android.content.Context):android.view.LayoutInflater
        // invoke: android.view.LayoutInflater.inflate(int, android.view.ViewGroup, boolean):android.view.View
        // invoke: android.view.View.setId(int):void
        // invoke: android.view.ViewGroup.indexOfChild(android.view.View):int
        // invoke: android.view.ViewGroup.removeViewInLayout(android.view.View):void
        // invoke: androidx.appcompat.widget.ViewStubCompat.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: android.view.ViewGroup.addView(android.view.View, int, android.view.ViewGroup$LayoutParams):void
        // invoke: android.view.ViewGroup.addView(android.view.View, int):void
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
        // invoke: androidx.appcompat.widget.ViewStubCompat$OnInflateListener.onInflate(androidx.appcompat.widget.ViewStubCompat, android.view.View):void
        // invoke: java.lang.IllegalArgumentException.<init>(java.lang.String):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
    }
    protected onMeasure(int, int):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: androidx.appcompat.widget.ViewStubCompat.setMeasuredDimension(int, int):void
    }
    public setInflatedId(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.ViewStubCompat->mInflatedId:int
    }
    public setLayoutInflater(android.view.LayoutInflater):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.ViewStubCompat->mInflater:android.view.LayoutInflater
    }
    public setLayoutResource(int):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.ViewStubCompat->mLayoutResource:int
    }
    public setOnInflateListener(androidx.appcompat.widget.ViewStubCompat$OnInflateListener):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: androidx.appcompat.widget.ViewStubCompat->mInflateListener:androidx.appcompat.widget.ViewStubCompat$OnInflateListener
    }
    public setVisibility(int):void {
        // registers=3, insnsUnits=36, instructions=18, tries=0
        // const-string: "setVisibility called on un-referenced view"
        // type-ref: android.view.View
        // type-ref: java.lang.IllegalStateException
        // field-ref: androidx.appcompat.widget.ViewStubCompat->mInflatedViewRef:java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: android.view.View.setVisibility(int):void
        // invoke: java.lang.IllegalStateException.<init>(java.lang.String):void
        // invoke: android.view.View.setVisibility(int):void
        // invoke: androidx.appcompat.widget.ViewStubCompat.inflate():android.view.View
    }
}
