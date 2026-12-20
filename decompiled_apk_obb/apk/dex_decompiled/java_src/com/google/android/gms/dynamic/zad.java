package com.google.android.gms.dynamic;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
final class zad implements com.google.android.gms.dynamic.zah {
    final android.widget.FrameLayout zaa;
    final android.view.LayoutInflater zab;
    final android.view.ViewGroup zac;
    final android.os.Bundle zad;
    final com.google.android.gms.dynamic.DeferredLifecycleHelper zae;

    <init>(com.google.android.gms.dynamic.DeferredLifecycleHelper, android.widget.FrameLayout, android.view.LayoutInflater, android.view.ViewGroup, android.os.Bundle):void {
        // registers=6, insnsUnits=14, instructions=7, tries=0
        // field-ref: com.google.android.gms.dynamic.zad->zae:com.google.android.gms.dynamic.DeferredLifecycleHelper
        // field-ref: com.google.android.gms.dynamic.zad->zaa:android.widget.FrameLayout
        // field-ref: com.google.android.gms.dynamic.zad->zab:android.view.LayoutInflater
        // field-ref: com.google.android.gms.dynamic.zad->zac:android.view.ViewGroup
        // field-ref: com.google.android.gms.dynamic.zad->zad:android.os.Bundle
        // invoke: java.lang.Object.<init>():void
    }
    public final zaa():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final zab(com.google.android.gms.dynamic.LifecycleDelegate):void {
        // registers=6, insnsUnits=27, instructions=13, tries=0
        // field-ref: com.google.android.gms.dynamic.zad->zaa:android.widget.FrameLayout
        // field-ref: com.google.android.gms.dynamic.zad->zaa:android.widget.FrameLayout
        // field-ref: com.google.android.gms.dynamic.zad->zae:com.google.android.gms.dynamic.DeferredLifecycleHelper
        // field-ref: com.google.android.gms.dynamic.zad->zab:android.view.LayoutInflater
        // field-ref: com.google.android.gms.dynamic.zad->zac:android.view.ViewGroup
        // field-ref: com.google.android.gms.dynamic.zad->zad:android.os.Bundle
        // invoke: android.widget.FrameLayout.removeAllViews():void
        // invoke: com.google.android.gms.dynamic.DeferredLifecycleHelper.zac(com.google.android.gms.dynamic.DeferredLifecycleHelper):com.google.android.gms.dynamic.LifecycleDelegate
        // invoke: com.google.android.gms.dynamic.LifecycleDelegate.onCreateView(android.view.LayoutInflater, android.view.ViewGroup, android.os.Bundle):android.view.View
        // invoke: android.widget.FrameLayout.addView(android.view.View):void
    }
}
