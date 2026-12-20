package com.google.android.gms.common;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public final class SignInButton extends android.widget.FrameLayout implements android.view.View$OnClickListener {
    public static final int COLOR_AUTO;
    public static final int COLOR_DARK;
    public static final int COLOR_LIGHT;
    public static final int SIZE_ICON_ONLY;
    public static final int SIZE_STANDARD;
    public static final int SIZE_WIDE;
    private int zaa;
    private int zab;
    private android.view.View zac;
    private android.view.View$OnClickListener zad;

    public <init>(android.content.Context):void {
        // registers=3, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.common.SignInButton.<init>(android.content.Context, android.util.AttributeSet):void
    }
    public <init>(android.content.Context, android.util.AttributeSet):void {
        // registers=4, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.common.SignInButton.<init>(android.content.Context, android.util.AttributeSet, int):void
    }
    public <init>(android.content.Context, android.util.AttributeSet, int):void {
        // registers=5, insnsUnits=50, instructions=26, tries=1
        // field-ref: com.google.android.gms.common.SignInButton->zad:android.view.View$OnClickListener
        // field-ref: com.google.android.gms.base.R$styleable->SignInButton:int[]
        // field-ref: com.google.android.gms.base.R$styleable->SignInButton_buttonSize:int
        // field-ref: com.google.android.gms.common.SignInButton->zaa:int
        // field-ref: com.google.android.gms.base.R$styleable->SignInButton_colorScheme:int
        // field-ref: com.google.android.gms.common.SignInButton->zab:int
        // field-ref: com.google.android.gms.common.SignInButton->zaa:int
        // field-ref: com.google.android.gms.common.SignInButton->zab:int
        // invoke: android.widget.FrameLayout.<init>(android.content.Context, android.util.AttributeSet, int):void
        // invoke: android.content.Context.getTheme():android.content.res.Resources$Theme
        // invoke: android.content.res.Resources$Theme.obtainStyledAttributes(android.util.AttributeSet, int[], int, int):android.content.res.TypedArray
        // invoke: android.content.res.TypedArray.getInt(int, int):int
        // invoke: android.content.res.TypedArray.getInt(int, int):int
        // invoke: android.content.res.TypedArray.recycle():void
        // invoke: com.google.android.gms.common.SignInButton.setStyle(int, int):void
        // invoke: android.content.res.TypedArray.recycle():void
    }
    private final zaa(android.content.Context):void {
        // registers=6, insnsUnits=64, instructions=30, tries=1
        // const-string: "SignInButton"
        // const-string: "Sign in button not found, using placeholder instead"
        // type-ref: com.google.android.gms.common.internal.zaaa
        // field-ref: com.google.android.gms.common.SignInButton->zac:android.view.View
        // field-ref: com.google.android.gms.common.SignInButton->zaa:int
        // field-ref: com.google.android.gms.common.SignInButton->zab:int
        // field-ref: com.google.android.gms.common.SignInButton->zac:android.view.View
        // field-ref: com.google.android.gms.common.SignInButton->zaa:int
        // field-ref: com.google.android.gms.common.SignInButton->zab:int
        // field-ref: com.google.android.gms.common.SignInButton->zac:android.view.View
        // field-ref: com.google.android.gms.common.SignInButton->zac:android.view.View
        // field-ref: com.google.android.gms.common.SignInButton->zac:android.view.View
        // field-ref: com.google.android.gms.common.SignInButton->zac:android.view.View
        // invoke: com.google.android.gms.common.SignInButton.removeView(android.view.View):void
        // invoke: com.google.android.gms.common.internal.zaz.zaa(android.content.Context, int, int):android.view.View
        // invoke: android.util.Log.w(java.lang.String, java.lang.String):int
        // invoke: com.google.android.gms.common.internal.zaaa.<init>(android.content.Context, android.util.AttributeSet):void
        // invoke: android.content.Context.getResources():android.content.res.Resources
        // invoke: com.google.android.gms.common.internal.zaaa.zaa(android.content.res.Resources, int, int):void
        // invoke: com.google.android.gms.common.SignInButton.addView(android.view.View):void
        // invoke: com.google.android.gms.common.SignInButton.isEnabled():boolean
        // invoke: android.view.View.setEnabled(boolean):void
        // invoke: android.view.View.setOnClickListener(android.view.View$OnClickListener):void
    }
    public onClick(android.view.View):void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.android.gms.common.SignInButton->zad:android.view.View$OnClickListener
        // field-ref: com.google.android.gms.common.SignInButton->zac:android.view.View
        // invoke: android.view.View$OnClickListener.onClick(android.view.View):void
    }
    public setColorScheme(int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.common.SignInButton->zaa:int
        // invoke: com.google.android.gms.common.SignInButton.setStyle(int, int):void
    }
    public setEnabled(boolean):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // field-ref: com.google.android.gms.common.SignInButton->zac:android.view.View
        // invoke: android.widget.FrameLayout.setEnabled(boolean):void
        // invoke: android.view.View.setEnabled(boolean):void
    }
    public setOnClickListener(android.view.View$OnClickListener):void {
        // registers=2, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.google.android.gms.common.SignInButton->zad:android.view.View$OnClickListener
        // field-ref: com.google.android.gms.common.SignInButton->zac:android.view.View
        // invoke: android.view.View.setOnClickListener(android.view.View$OnClickListener):void
    }
    public setScopes(com.google.android.gms.common.api.Scope[]):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.common.SignInButton->zaa:int
        // field-ref: com.google.android.gms.common.SignInButton->zab:int
        // invoke: com.google.android.gms.common.SignInButton.setStyle(int, int):void
    }
    public setSize(int):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.google.android.gms.common.SignInButton->zab:int
        // invoke: com.google.android.gms.common.SignInButton.setStyle(int, int):void
    }
    public setStyle(int, int):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.android.gms.common.SignInButton->zaa:int
        // field-ref: com.google.android.gms.common.SignInButton->zab:int
        // invoke: com.google.android.gms.common.SignInButton.getContext():android.content.Context
        // invoke: com.google.android.gms.common.SignInButton.zaa(android.content.Context):void
    }
    public setStyle(int, int, com.google.android.gms.common.api.Scope[]):void {
        // registers=4, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.common.SignInButton.setStyle(int, int):void
    }
}
