package com.vungle.warren.ui.view;
// SourceFile: BaseAdView.java from classes2.dex
class BaseAdView$DialogClickListenerProxy implements android.content.DialogInterface$OnClickListener, android.content.DialogInterface$OnDismissListener {
    private java.util.concurrent.atomic.AtomicReference ckickRef;
    private java.util.concurrent.atomic.AtomicReference dismissRef;

    public <init>(android.content.DialogInterface$OnClickListener, android.content.DialogInterface$OnDismissListener):void {
        // registers=4, insnsUnits=28, instructions=12, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicReference
        // type-ref: java.util.concurrent.atomic.AtomicReference
        // field-ref: com.vungle.warren.ui.view.BaseAdView$DialogClickListenerProxy->ckickRef:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.vungle.warren.ui.view.BaseAdView$DialogClickListenerProxy->dismissRef:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.vungle.warren.ui.view.BaseAdView$DialogClickListenerProxy->ckickRef:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.vungle.warren.ui.view.BaseAdView$DialogClickListenerProxy->dismissRef:java.util.concurrent.atomic.AtomicReference
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicReference.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicReference.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicReference.set(java.lang.Object):void
        // invoke: java.util.concurrent.atomic.AtomicReference.set(java.lang.Object):void
    }
    static access$000(com.vungle.warren.ui.view.BaseAdView$DialogClickListenerProxy, android.app.Dialog):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.vungle.warren.ui.view.BaseAdView$DialogClickListenerProxy.autoRelease(android.app.Dialog):void
    }
    private autoRelease(android.app.Dialog):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: android.app.Dialog.setOnDismissListener(android.content.DialogInterface$OnDismissListener):void
    }
    public onClick(android.content.DialogInterface, int):void {
        // registers=4, insnsUnits=17, instructions=8, tries=0
        // type-ref: android.content.DialogInterface$OnClickListener
        // field-ref: com.vungle.warren.ui.view.BaseAdView$DialogClickListenerProxy->ckickRef:java.util.concurrent.atomic.AtomicReference
        // invoke: android.content.DialogInterface.dismiss():void
        // invoke: java.util.concurrent.atomic.AtomicReference.get():java.lang.Object
        // invoke: android.content.DialogInterface$OnClickListener.onClick(android.content.DialogInterface, int):void
    }
    public onDismiss(android.content.DialogInterface):void {
        // registers=3, insnsUnits=25, instructions=12, tries=0
        // type-ref: android.content.DialogInterface$OnDismissListener
        // field-ref: com.vungle.warren.ui.view.BaseAdView$DialogClickListenerProxy->dismissRef:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.vungle.warren.ui.view.BaseAdView$DialogClickListenerProxy->dismissRef:java.util.concurrent.atomic.AtomicReference
        // field-ref: com.vungle.warren.ui.view.BaseAdView$DialogClickListenerProxy->ckickRef:java.util.concurrent.atomic.AtomicReference
        // invoke: java.util.concurrent.atomic.AtomicReference.get():java.lang.Object
        // invoke: android.content.DialogInterface$OnDismissListener.onDismiss(android.content.DialogInterface):void
        // invoke: java.util.concurrent.atomic.AtomicReference.set(java.lang.Object):void
        // invoke: java.util.concurrent.atomic.AtomicReference.set(java.lang.Object):void
    }
}
