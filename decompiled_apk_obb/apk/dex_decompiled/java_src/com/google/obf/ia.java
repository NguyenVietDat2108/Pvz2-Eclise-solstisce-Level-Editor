package com.google.obf;
// SourceFile: IMASDK from classes2.dex
public class ia {
    private final android.view.ViewGroup a;
    private final android.webkit.WebView b;

    public <init>(com.google.obf.hj, android.view.ViewGroup):void {
        // registers=3, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.obf.ia->a:android.view.ViewGroup
        // field-ref: com.google.obf.ia->b:android.webkit.WebView
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.obf.hj.b():android.webkit.WebView
    }
    public a():void {
        // registers=5, insnsUnits=41, instructions=20, tries=0
        // type-ref: android.view.ViewGroup
        // type-ref: android.view.ViewGroup$LayoutParams
        // field-ref: com.google.obf.ia->b:android.webkit.WebView
        // field-ref: com.google.obf.ia->b:android.webkit.WebView
        // field-ref: com.google.obf.ia->b:android.webkit.WebView
        // field-ref: com.google.obf.ia->a:android.view.ViewGroup
        // field-ref: com.google.obf.ia->b:android.webkit.WebView
        // field-ref: com.google.obf.ia->b:android.webkit.WebView
        // invoke: android.webkit.WebView.getParent():android.view.ViewParent
        // invoke: android.webkit.WebView.setVisibility(int):void
        // invoke: android.view.ViewGroup.removeView(android.view.View):void
        // invoke: android.view.ViewGroup$LayoutParams.<init>(int, int):void
        // invoke: android.view.ViewGroup.addView(android.view.View, android.view.ViewGroup$LayoutParams):void
        // invoke: android.webkit.WebView.setVisibility(int):void
    }
    public b():void {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.obf.ia->b:android.webkit.WebView
        // invoke: android.webkit.WebView.setVisibility(int):void
    }
    public c():void {
        // registers=3, insnsUnits=11, instructions=5, tries=0
        // field-ref: com.google.obf.ia->a:android.view.ViewGroup
        // field-ref: com.google.obf.ia->b:android.webkit.WebView
        // invoke: com.google.obf.ia.b():void
        // invoke: android.view.ViewGroup.removeView(android.view.View):void
    }
}
