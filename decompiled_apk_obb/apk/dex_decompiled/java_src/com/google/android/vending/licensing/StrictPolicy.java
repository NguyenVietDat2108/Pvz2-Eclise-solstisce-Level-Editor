package com.google.android.vending.licensing;
// SourceFile: StrictPolicy.java from classes2.dex
public class StrictPolicy implements com.google.android.vending.licensing.Policy {
    private int mLastResponse;

    public <init>():void {
        // registers=2, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.vending.licensing.StrictPolicy->mLastResponse:int
        // invoke: java.lang.Object.<init>():void
    }
    public allowAccess():boolean {
        // registers=3, insnsUnits=10, instructions=7, tries=0
        // field-ref: com.google.android.vending.licensing.StrictPolicy->mLastResponse:int
    }
    public processServerResponse(int, com.google.android.vending.licensing.ResponseData):void {
        // registers=3, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.vending.licensing.StrictPolicy->mLastResponse:int
    }
}
