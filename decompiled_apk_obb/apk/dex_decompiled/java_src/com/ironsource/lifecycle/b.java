package com.ironsource.lifecycle;
// from classes2.dex
public final class b extends android.app.Fragment {
    com.ironsource.lifecycle.b$a a;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: android.app.Fragment.<init>():void
    }
    static a(android.app.Activity):com.ironsource.lifecycle.b {
        // registers=2, insnsUnits=13, instructions=7, tries=0
        // const-string: "com.ironsource.lifecycle.IronsourceLifecycleFragment"
        // type-ref: com.ironsource.lifecycle.b
        // invoke: android.app.Activity.getFragmentManager():android.app.FragmentManager
        // invoke: android.app.FragmentManager.findFragmentByTag(java.lang.String):android.app.Fragment
    }
    static b(android.app.Activity):void {
        // registers=4, insnsUnits=34, instructions=16, tries=0
        // const-string: "com.ironsource.lifecycle.IronsourceLifecycleFragment"
        // type-ref: com.ironsource.lifecycle.b
        // invoke: android.app.Activity.getFragmentManager():android.app.FragmentManager
        // invoke: android.app.FragmentManager.findFragmentByTag(java.lang.String):android.app.Fragment
        // invoke: android.app.FragmentManager.beginTransaction():android.app.FragmentTransaction
        // invoke: com.ironsource.lifecycle.b.<init>():void
        // invoke: android.app.FragmentTransaction.add(android.app.Fragment, java.lang.String):android.app.FragmentTransaction
        // invoke: android.app.FragmentTransaction.commit():int
        // invoke: android.app.FragmentManager.executePendingTransactions():boolean
    }
    public final onActivityCreated(android.os.Bundle):void {
        // registers=2, insnsUnits=11, instructions=5, tries=0
        // field-ref: com.ironsource.lifecycle.b->a:com.ironsource.lifecycle.b$a
        // invoke: android.app.Fragment.onActivityCreated(android.os.Bundle):void
        // invoke: com.ironsource.lifecycle.b.getActivity():android.app.Activity
    }
    public final onDestroy():void {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.ironsource.lifecycle.b->a:com.ironsource.lifecycle.b$a
        // invoke: android.app.Fragment.onDestroy():void
    }
    public final onPause():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: android.app.Fragment.onPause():void
    }
    public final onResume():void {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // field-ref: com.ironsource.lifecycle.b->a:com.ironsource.lifecycle.b$a
        // invoke: android.app.Fragment.onResume():void
        // invoke: com.ironsource.lifecycle.b.getActivity():android.app.Activity
        // invoke: com.ironsource.lifecycle.b$a.b(android.app.Activity):void
    }
    public final onStart():void {
        // registers=3, insnsUnits=15, instructions=7, tries=0
        // field-ref: com.ironsource.lifecycle.b->a:com.ironsource.lifecycle.b$a
        // invoke: android.app.Fragment.onStart():void
        // invoke: com.ironsource.lifecycle.b.getActivity():android.app.Activity
        // invoke: com.ironsource.lifecycle.b$a.a(android.app.Activity):void
    }
    public final onStop():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: android.app.Fragment.onStop():void
    }
}
