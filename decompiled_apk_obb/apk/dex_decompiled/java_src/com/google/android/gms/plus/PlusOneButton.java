package com.google.android.gms.plus;
// from classes2.dex
public final class PlusOneButton extends android.widget.FrameLayout {
    public static final int ANNOTATION_BUBBLE;
    public static final int ANNOTATION_INLINE;
    public static final int ANNOTATION_NONE;
    public static final int DEFAULT_ACTIVITY_REQUEST_CODE;
    public static final int SIZE_MEDIUM;
    public static final int SIZE_SMALL;
    public static final int SIZE_STANDARD;
    public static final int SIZE_TALL;
    private int mSize;
    private android.view.View zzi;
    private int zzj;
    private java.lang.String zzk;
    private int zzl;
    private com.google.android.gms.plus.PlusOneButton$OnPlusOneClickListener zzm;

    public <init>(android.content.Context):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.plus.PlusOneButton.<init>(android.content.Context, android.util.AttributeSet):void
    }
    public <init>(android.content.Context, android.util.AttributeSet):void {
        // registers=4, insnsUnits=30, instructions=15, tries=0
        // field-ref: com.google.android.gms.plus.PlusOneButton->mSize:int
        // field-ref: com.google.android.gms.plus.PlusOneButton->zzj:int
        // field-ref: com.google.android.gms.plus.PlusOneButton->zzl:int
        // invoke: android.widget.FrameLayout.<init>(android.content.Context, android.util.AttributeSet):void
        // invoke: com.google.android.gms.plus.PlusOneButton.getSize(android.content.Context, android.util.AttributeSet):int
        // invoke: com.google.android.gms.plus.PlusOneButton.getAnnotation(android.content.Context, android.util.AttributeSet):int
        // invoke: com.google.android.gms.plus.PlusOneButton.getContext():android.content.Context
        // invoke: com.google.android.gms.plus.PlusOneButton.zza(android.content.Context):void
        // invoke: com.google.android.gms.plus.PlusOneButton.isInEditMode():boolean
    }
    protected static getAnnotation(android.content.Context, android.util.AttributeSet):int {
        // registers=9, insnsUnits=36, instructions=23, tries=0
        // const-string: "http://schemas.android.com/apk/lib/com.google.android.gms.plus"
        // const-string: "annotation"
        // const-string: "PlusOneButton"
        // const-string: "INLINE"
        // const-string: "NONE"
        // invoke: com.google.android.gms.common.internal.ViewUtils.getXmlAttributeString(java.lang.String, java.lang.String, android.content.Context, android.util.AttributeSet, boolean, boolean, java.lang.String):java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
    }
    protected static getSize(android.content.Context, android.util.AttributeSet):int {
        // registers=9, insnsUnits=46, instructions=29, tries=0
        // const-string: "http://schemas.android.com/apk/lib/com.google.android.gms.plus"
        // const-string: "size"
        // const-string: "PlusOneButton"
        // const-string: "SMALL"
        // const-string: "MEDIUM"
        // const-string: "TALL"
        // invoke: com.google.android.gms.common.internal.ViewUtils.getXmlAttributeString(java.lang.String, java.lang.String, android.content.Context, android.util.AttributeSet, boolean, boolean, java.lang.String):java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
    }
    static zza(com.google.android.gms.plus.PlusOneButton):android.view.View {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.plus.PlusOneButton->zzi:android.view.View
    }
    private final zza(android.content.Context):void {
        // registers=6, insnsUnits=32, instructions=15, tries=0
        // field-ref: com.google.android.gms.plus.PlusOneButton->zzi:android.view.View
        // field-ref: com.google.android.gms.plus.PlusOneButton->mSize:int
        // field-ref: com.google.android.gms.plus.PlusOneButton->zzj:int
        // field-ref: com.google.android.gms.plus.PlusOneButton->zzk:java.lang.String
        // field-ref: com.google.android.gms.plus.PlusOneButton->zzl:int
        // field-ref: com.google.android.gms.plus.PlusOneButton->zzi:android.view.View
        // field-ref: com.google.android.gms.plus.PlusOneButton->zzm:com.google.android.gms.plus.PlusOneButton$OnPlusOneClickListener
        // field-ref: com.google.android.gms.plus.PlusOneButton->zzi:android.view.View
        // invoke: com.google.android.gms.plus.PlusOneButton.removeView(android.view.View):void
        // invoke: com.google.android.gms.plus.internal.zzm.zza(android.content.Context, int, int, java.lang.String, int):android.view.View
        // invoke: com.google.android.gms.plus.PlusOneButton.setOnPlusOneClickListener(com.google.android.gms.plus.PlusOneButton$OnPlusOneClickListener):void
        // invoke: com.google.android.gms.plus.PlusOneButton.addView(android.view.View):void
    }
    static zzb(com.google.android.gms.plus.PlusOneButton):int {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.plus.PlusOneButton->zzl:int
    }
    public final initialize(java.lang.String, int):void {
        // registers=5, insnsUnits=23, instructions=11, tries=0
        // const-string: "To use this method, the PlusOneButton must be placed in an Activity. Use initialize(String, OnPlusOneClickListener)."
        // type-ref: android.app.Activity
        // field-ref: com.google.android.gms.plus.PlusOneButton->zzk:java.lang.String
        // field-ref: com.google.android.gms.plus.PlusOneButton->zzl:int
        // invoke: com.google.android.gms.plus.PlusOneButton.getContext():android.content.Context
        // invoke: com.google.android.gms.common.internal.Preconditions.checkState(boolean, java.lang.Object):void
        // invoke: com.google.android.gms.plus.PlusOneButton.getContext():android.content.Context
        // invoke: com.google.android.gms.plus.PlusOneButton.zza(android.content.Context):void
    }
    public final initialize(java.lang.String, com.google.android.gms.plus.PlusOneButton$OnPlusOneClickListener):void {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.google.android.gms.plus.PlusOneButton->zzk:java.lang.String
        // field-ref: com.google.android.gms.plus.PlusOneButton->zzl:int
        // invoke: com.google.android.gms.plus.PlusOneButton.getContext():android.content.Context
        // invoke: com.google.android.gms.plus.PlusOneButton.zza(android.content.Context):void
        // invoke: com.google.android.gms.plus.PlusOneButton.setOnPlusOneClickListener(com.google.android.gms.plus.PlusOneButton$OnPlusOneClickListener):void
    }
    protected final onLayout(boolean, int, int, int, int):void {
        // registers=6, insnsUnits=9, instructions=6, tries=0
        // field-ref: com.google.android.gms.plus.PlusOneButton->zzi:android.view.View
        // invoke: android.view.View.layout(int, int, int, int):void
    }
    protected final onMeasure(int, int):void {
        // registers=4, insnsUnits=17, instructions=8, tries=0
        // field-ref: com.google.android.gms.plus.PlusOneButton->zzi:android.view.View
        // invoke: com.google.android.gms.plus.PlusOneButton.measureChild(android.view.View, int, int):void
        // invoke: android.view.View.getMeasuredWidth():int
        // invoke: android.view.View.getMeasuredHeight():int
        // invoke: com.google.android.gms.plus.PlusOneButton.setMeasuredDimension(int, int):void
    }
    public final plusOneClick():void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.plus.PlusOneButton->zzi:android.view.View
        // invoke: android.view.View.performClick():boolean
    }
    public final setAnnotation(int):void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.plus.PlusOneButton->zzj:int
        // invoke: com.google.android.gms.plus.PlusOneButton.getContext():android.content.Context
        // invoke: com.google.android.gms.plus.PlusOneButton.zza(android.content.Context):void
    }
    public final setIntent(android.content.Intent):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.plus.PlusOneButton->zzi:android.view.View
        // invoke: android.view.View.setTag(java.lang.Object):void
    }
    public final setOnPlusOneClickListener(com.google.android.gms.plus.PlusOneButton$OnPlusOneClickListener):void {
        // registers=4, insnsUnits=13, instructions=6, tries=0
        // type-ref: com.google.android.gms.plus.PlusOneButton$DefaultOnPlusOneClickListener
        // field-ref: com.google.android.gms.plus.PlusOneButton->zzm:com.google.android.gms.plus.PlusOneButton$OnPlusOneClickListener
        // field-ref: com.google.android.gms.plus.PlusOneButton->zzi:android.view.View
        // invoke: com.google.android.gms.plus.PlusOneButton$DefaultOnPlusOneClickListener.<init>(com.google.android.gms.plus.PlusOneButton, com.google.android.gms.plus.PlusOneButton$OnPlusOneClickListener):void
        // invoke: android.view.View.setOnClickListener(android.view.View$OnClickListener):void
    }
    public final setSize(int):void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.plus.PlusOneButton->mSize:int
        // invoke: com.google.android.gms.plus.PlusOneButton.getContext():android.content.Context
        // invoke: com.google.android.gms.plus.PlusOneButton.zza(android.content.Context):void
    }
}
