package com.unity3d.scar.adapter.common;
// SourceFile: WebViewAdsError.java from classes2.dex
public class WebViewAdsError implements com.unity3d.scar.adapter.common.IUnityAdsError {
    protected java.lang.String _description;
    protected java.lang.Object[] _errorArguments;
    private java.lang.Enum _errorCategory;

    public <init>(com.unity3d.scar.adapter.common.GMAEvent, java.lang.String, java.lang.Object[]):void {
        // registers=4, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.unity3d.scar.adapter.common.WebViewAdsError->_errorCategory:java.lang.Enum
        // field-ref: com.unity3d.scar.adapter.common.WebViewAdsError->_description:java.lang.String
        // field-ref: com.unity3d.scar.adapter.common.WebViewAdsError->_errorArguments:java.lang.Object[]
        // invoke: java.lang.Object.<init>():void
    }
    public getCode():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public getDescription():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.scar.adapter.common.WebViewAdsError->_description:java.lang.String
    }
    public getDomain():java.lang.String {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public getErrorArguments():java.lang.Object[] {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.scar.adapter.common.WebViewAdsError->_errorArguments:java.lang.Object[]
    }
    public getErrorCategory():java.lang.Enum {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.unity3d.scar.adapter.common.WebViewAdsError->_errorCategory:java.lang.Enum
    }
}
