package com.google.android.gms.dynamic;
// SourceFile: com.google.android.gms:play-services-base@@17.6.0 from classes.dex
public abstract class DeferredLifecycleHelper {
    private com.google.android.gms.dynamic.LifecycleDelegate zaa;
    private android.os.Bundle zab;
    private java.util.LinkedList zac;
    private final com.google.android.gms.dynamic.OnDelegateCreatedListener zad;

    public <init>():void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // type-ref: com.google.android.gms.dynamic.zaa
        // field-ref: com.google.android.gms.dynamic.DeferredLifecycleHelper->zad:com.google.android.gms.dynamic.OnDelegateCreatedListener
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.dynamic.zaa.<init>(com.google.android.gms.dynamic.DeferredLifecycleHelper):void
    }
    public static showGooglePlayUnavailableMessage(android.widget.FrameLayout):void {
        // registers=9, insnsUnits=109, instructions=47, tries=0
        // type-ref: android.widget.LinearLayout
        // type-ref: android.widget.FrameLayout$LayoutParams
        // type-ref: android.widget.TextView
        // type-ref: android.widget.FrameLayout$LayoutParams
        // type-ref: android.widget.Button
        // type-ref: android.widget.FrameLayout$LayoutParams
        // type-ref: com.google.android.gms.dynamic.zae
        // invoke: com.google.android.gms.common.GoogleApiAvailability.getInstance():com.google.android.gms.common.GoogleApiAvailability
        // invoke: android.widget.FrameLayout.getContext():android.content.Context
        // invoke: com.google.android.gms.common.GoogleApiAvailability.isGooglePlayServicesAvailable(android.content.Context):int
        // invoke: com.google.android.gms.common.internal.zac.zac(android.content.Context, int):java.lang.String
        // invoke: com.google.android.gms.common.internal.zac.zae(android.content.Context, int):java.lang.String
        // invoke: android.widget.FrameLayout.getContext():android.content.Context
        // invoke: android.widget.LinearLayout.<init>(android.content.Context):void
        // invoke: android.widget.LinearLayout.setOrientation(int):void
        // invoke: android.widget.FrameLayout$LayoutParams.<init>(int, int):void
        // invoke: android.widget.LinearLayout.setLayoutParams(android.view.ViewGroup$LayoutParams):void
        // invoke: android.widget.FrameLayout.addView(android.view.View):void
        // invoke: android.widget.FrameLayout.getContext():android.content.Context
        // invoke: android.widget.TextView.<init>(android.content.Context):void
        // invoke: android.widget.FrameLayout$LayoutParams.<init>(int, int):void
        // invoke: android.widget.TextView.setLayoutParams(android.view.ViewGroup$LayoutParams):void
        // invoke: android.widget.TextView.setText(java.lang.CharSequence):void
        // invoke: android.widget.LinearLayout.addView(android.view.View):void
        // invoke: com.google.android.gms.common.GoogleApiAvailability.getErrorResolutionIntent(android.content.Context, int, java.lang.String):android.content.Intent
        // invoke: android.widget.Button.<init>(android.content.Context):void
        // invoke: android.widget.Button.setId(int):void
        // invoke: android.widget.FrameLayout$LayoutParams.<init>(int, int):void
        // invoke: android.widget.Button.setLayoutParams(android.view.ViewGroup$LayoutParams):void
        // invoke: android.widget.Button.setText(java.lang.CharSequence):void
        // invoke: android.widget.LinearLayout.addView(android.view.View):void
        // invoke: com.google.android.gms.dynamic.zae.<init>(android.content.Context, android.content.Intent):void
        // invoke: android.widget.Button.setOnClickListener(android.view.View$OnClickListener):void
    }
    static zaa(com.google.android.gms.dynamic.DeferredLifecycleHelper, com.google.android.gms.dynamic.LifecycleDelegate):com.google.android.gms.dynamic.LifecycleDelegate {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.dynamic.DeferredLifecycleHelper->zaa:com.google.android.gms.dynamic.LifecycleDelegate
    }
    static zab(com.google.android.gms.dynamic.DeferredLifecycleHelper):java.util.LinkedList {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.dynamic.DeferredLifecycleHelper->zac:java.util.LinkedList
    }
    static zac(com.google.android.gms.dynamic.DeferredLifecycleHelper):com.google.android.gms.dynamic.LifecycleDelegate {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.dynamic.DeferredLifecycleHelper->zaa:com.google.android.gms.dynamic.LifecycleDelegate
    }
    static zad(com.google.android.gms.dynamic.DeferredLifecycleHelper, android.os.Bundle):android.os.Bundle {
        // registers=2, insnsUnits=4, instructions=3, tries=0
        // field-ref: com.google.android.gms.dynamic.DeferredLifecycleHelper->zab:android.os.Bundle
    }
    private final zae(int):void {
        // registers=3, insnsUnits=29, instructions=15, tries=0
        // type-ref: com.google.android.gms.dynamic.zah
        // field-ref: com.google.android.gms.dynamic.DeferredLifecycleHelper->zac:java.util.LinkedList
        // field-ref: com.google.android.gms.dynamic.DeferredLifecycleHelper->zac:java.util.LinkedList
        // field-ref: com.google.android.gms.dynamic.DeferredLifecycleHelper->zac:java.util.LinkedList
        // invoke: java.util.LinkedList.isEmpty():boolean
        // invoke: java.util.LinkedList.getLast():java.lang.Object
        // invoke: com.google.android.gms.dynamic.zah.zaa():int
        // invoke: java.util.LinkedList.removeLast():java.lang.Object
    }
    private final zaf(android.os.Bundle, com.google.android.gms.dynamic.zah):void {
        // registers=4, insnsUnits=48, instructions=23, tries=0
        // type-ref: java.util.LinkedList
        // type-ref: android.os.Bundle
        // field-ref: com.google.android.gms.dynamic.DeferredLifecycleHelper->zaa:com.google.android.gms.dynamic.LifecycleDelegate
        // field-ref: com.google.android.gms.dynamic.DeferredLifecycleHelper->zac:java.util.LinkedList
        // field-ref: com.google.android.gms.dynamic.DeferredLifecycleHelper->zac:java.util.LinkedList
        // field-ref: com.google.android.gms.dynamic.DeferredLifecycleHelper->zac:java.util.LinkedList
        // field-ref: com.google.android.gms.dynamic.DeferredLifecycleHelper->zab:android.os.Bundle
        // field-ref: com.google.android.gms.dynamic.DeferredLifecycleHelper->zab:android.os.Bundle
        // field-ref: com.google.android.gms.dynamic.DeferredLifecycleHelper->zad:com.google.android.gms.dynamic.OnDelegateCreatedListener
        // invoke: com.google.android.gms.dynamic.zah.zab(com.google.android.gms.dynamic.LifecycleDelegate):void
        // invoke: java.util.LinkedList.<init>():void
        // invoke: java.util.LinkedList.add(java.lang.Object):boolean
        // invoke: android.os.Bundle.clone():java.lang.Object
        // invoke: android.os.Bundle.putAll(android.os.Bundle):void
        // invoke: com.google.android.gms.dynamic.DeferredLifecycleHelper.createDelegate(com.google.android.gms.dynamic.OnDelegateCreatedListener):void
    }
    protected abstract createDelegate(com.google.android.gms.dynamic.OnDelegateCreatedListener):void {
    }
    public getDelegate():com.google.android.gms.dynamic.LifecycleDelegate {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.dynamic.DeferredLifecycleHelper->zaa:com.google.android.gms.dynamic.LifecycleDelegate
    }
    protected handleGooglePlayUnavailable(android.widget.FrameLayout):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.google.android.gms.dynamic.DeferredLifecycleHelper.showGooglePlayUnavailableMessage(android.widget.FrameLayout):void
    }
    public onCreate(android.os.Bundle):void {
        // registers=3, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.google.android.gms.dynamic.zac
        // invoke: com.google.android.gms.dynamic.zac.<init>(com.google.android.gms.dynamic.DeferredLifecycleHelper, android.os.Bundle):void
        // invoke: com.google.android.gms.dynamic.DeferredLifecycleHelper.zaf(android.os.Bundle, com.google.android.gms.dynamic.zah):void
    }
    public onCreateView(android.view.LayoutInflater, android.view.ViewGroup, android.os.Bundle):android.view.View {
        // registers=12, insnsUnits=31, instructions=17, tries=0
        // type-ref: android.widget.FrameLayout
        // type-ref: com.google.android.gms.dynamic.zad
        // field-ref: com.google.android.gms.dynamic.DeferredLifecycleHelper->zaa:com.google.android.gms.dynamic.LifecycleDelegate
        // invoke: android.view.LayoutInflater.getContext():android.content.Context
        // invoke: android.widget.FrameLayout.<init>(android.content.Context):void
        // invoke: com.google.android.gms.dynamic.zad.<init>(com.google.android.gms.dynamic.DeferredLifecycleHelper, android.widget.FrameLayout, android.view.LayoutInflater, android.view.ViewGroup, android.os.Bundle):void
        // invoke: com.google.android.gms.dynamic.DeferredLifecycleHelper.zaf(android.os.Bundle, com.google.android.gms.dynamic.zah):void
        // invoke: com.google.android.gms.dynamic.DeferredLifecycleHelper.handleGooglePlayUnavailable(android.widget.FrameLayout):void
    }
    public onDestroy():void {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // field-ref: com.google.android.gms.dynamic.DeferredLifecycleHelper->zaa:com.google.android.gms.dynamic.LifecycleDelegate
        // invoke: com.google.android.gms.dynamic.LifecycleDelegate.onDestroy():void
        // invoke: com.google.android.gms.dynamic.DeferredLifecycleHelper.zae(int):void
    }
    public onDestroyView():void {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // field-ref: com.google.android.gms.dynamic.DeferredLifecycleHelper->zaa:com.google.android.gms.dynamic.LifecycleDelegate
        // invoke: com.google.android.gms.dynamic.LifecycleDelegate.onDestroyView():void
        // invoke: com.google.android.gms.dynamic.DeferredLifecycleHelper.zae(int):void
    }
    public onInflate(android.app.Activity, android.os.Bundle, android.os.Bundle):void {
        // registers=5, insnsUnits=9, instructions=4, tries=0
        // type-ref: com.google.android.gms.dynamic.zab
        // invoke: com.google.android.gms.dynamic.zab.<init>(com.google.android.gms.dynamic.DeferredLifecycleHelper, android.app.Activity, android.os.Bundle, android.os.Bundle):void
        // invoke: com.google.android.gms.dynamic.DeferredLifecycleHelper.zaf(android.os.Bundle, com.google.android.gms.dynamic.zah):void
    }
    public onLowMemory():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.dynamic.DeferredLifecycleHelper->zaa:com.google.android.gms.dynamic.LifecycleDelegate
        // invoke: com.google.android.gms.dynamic.LifecycleDelegate.onLowMemory():void
    }
    public onPause():void {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // field-ref: com.google.android.gms.dynamic.DeferredLifecycleHelper->zaa:com.google.android.gms.dynamic.LifecycleDelegate
        // invoke: com.google.android.gms.dynamic.LifecycleDelegate.onPause():void
        // invoke: com.google.android.gms.dynamic.DeferredLifecycleHelper.zae(int):void
    }
    public onResume():void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.dynamic.zag
        // invoke: com.google.android.gms.dynamic.zag.<init>(com.google.android.gms.dynamic.DeferredLifecycleHelper):void
        // invoke: com.google.android.gms.dynamic.DeferredLifecycleHelper.zaf(android.os.Bundle, com.google.android.gms.dynamic.zah):void
    }
    public onSaveInstanceState(android.os.Bundle):void {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // field-ref: com.google.android.gms.dynamic.DeferredLifecycleHelper->zaa:com.google.android.gms.dynamic.LifecycleDelegate
        // field-ref: com.google.android.gms.dynamic.DeferredLifecycleHelper->zab:android.os.Bundle
        // invoke: com.google.android.gms.dynamic.LifecycleDelegate.onSaveInstanceState(android.os.Bundle):void
        // invoke: android.os.Bundle.putAll(android.os.Bundle):void
    }
    public onStart():void {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // type-ref: com.google.android.gms.dynamic.zaf
        // invoke: com.google.android.gms.dynamic.zaf.<init>(com.google.android.gms.dynamic.DeferredLifecycleHelper):void
        // invoke: com.google.android.gms.dynamic.DeferredLifecycleHelper.zaf(android.os.Bundle, com.google.android.gms.dynamic.zah):void
    }
    public onStop():void {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // field-ref: com.google.android.gms.dynamic.DeferredLifecycleHelper->zaa:com.google.android.gms.dynamic.LifecycleDelegate
        // invoke: com.google.android.gms.dynamic.LifecycleDelegate.onStop():void
        // invoke: com.google.android.gms.dynamic.DeferredLifecycleHelper.zae(int):void
    }
}
