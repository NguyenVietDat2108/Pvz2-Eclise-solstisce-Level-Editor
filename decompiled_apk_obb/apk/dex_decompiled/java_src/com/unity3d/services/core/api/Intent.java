package com.unity3d.services.core.api;
// SourceFile: Intent.java from classes2.dex
public class Intent {
    private static java.lang.ref.WeakReference _activeActivity;

    public <init>():void {
        // registers=1, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Object.<init>():void
    }
    public static canOpenIntent(org.json.JSONObject, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=5, insnsUnits=44, instructions=23, tries=1
        // const-string: "Couldn't resolve intent"
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // invoke: com.unity3d.services.core.api.Intent.intentFromMetadata(org.json.JSONObject):android.content.Intent
        // invoke: com.unity3d.services.core.api.Intent.checkIntentResolvable(android.content.Intent):boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
        // invoke: com.unity3d.services.core.api.Intent$IntentException.getError():com.unity3d.services.core.api.Intent$IntentError
        // invoke: com.unity3d.services.core.api.Intent$IntentException.getField():java.lang.Object
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
    public static canOpenIntents(org.json.JSONArray, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=9, insnsUnits=83, instructions=43, tries=1
        // const-string: "id"
        // const-string: "Exception parsing intent"
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.api.Intent$IntentError->JSON_EXCEPTION:com.unity3d.services.core.api.Intent$IntentError
        // invoke: org.json.JSONObject.<init>():void
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.optJSONObject(int):org.json.JSONObject
        // invoke: org.json.JSONObject.optString(java.lang.String):java.lang.String
        // invoke: com.unity3d.services.core.api.Intent.intentFromMetadata(org.json.JSONObject):android.content.Intent
        // invoke: com.unity3d.services.core.api.Intent.checkIntentResolvable(android.content.Intent):boolean
        // invoke: org.json.JSONObject.put(java.lang.String, boolean):org.json.JSONObject
        // invoke: org.json.JSONException.getMessage():java.lang.String
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
        // invoke: com.unity3d.services.core.api.Intent$IntentException.getError():com.unity3d.services.core.api.Intent$IntentError
        // invoke: com.unity3d.services.core.api.Intent$IntentException.getField():java.lang.Object
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
    }
    private static checkIntentResolvable(android.content.Intent):boolean {
        // registers=3, insnsUnits=17, instructions=10, tries=0
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.pm.PackageManager.resolveActivity(android.content.Intent, int):android.content.pm.ResolveInfo
    }
    private static getStartingActivity():android.app.Activity {
        // registers=1, insnsUnits=32, instructions=18, tries=0
        // type-ref: android.app.Activity
        // field-ref: com.unity3d.services.core.api.Intent->_activeActivity:java.lang.ref.WeakReference
        // field-ref: com.unity3d.services.core.api.Intent->_activeActivity:java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: com.unity3d.services.core.properties.ClientProperties.getActivity():android.app.Activity
        // invoke: com.unity3d.services.core.properties.ClientProperties.getActivity():android.app.Activity
    }
    private static intentFromMetadata(org.json.JSONObject):android.content.Intent {
        // registers=10, insnsUnits=177, instructions=87, tries=0
        // const-string: "className"
        // const-string: "packageName"
        // const-string: "action"
        // const-string: "uri"
        // const-string: "mimeType"
        // const-string: "categories"
        // const-string: "flags"
        // const-string: "extras"
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: org.json.JSONArray
        // type-ref: java.lang.Integer
        // type-ref: org.json.JSONArray
        // type-ref: android.content.Intent
        // type-ref: com.unity3d.services.core.api.Intent$IntentException
        // type-ref: com.unity3d.services.core.api.Intent$IntentException
        // field-ref: com.unity3d.services.core.api.Intent$IntentError->COULDNT_PARSE_EXTRAS:com.unity3d.services.core.api.Intent$IntentError
        // field-ref: com.unity3d.services.core.api.Intent$IntentError->COULDNT_PARSE_CATEGORIES:com.unity3d.services.core.api.Intent$IntentError
        // invoke: org.json.JSONObject.opt(java.lang.String):java.lang.Object
        // invoke: org.json.JSONObject.opt(java.lang.String):java.lang.Object
        // invoke: org.json.JSONObject.opt(java.lang.String):java.lang.Object
        // invoke: org.json.JSONObject.opt(java.lang.String):java.lang.Object
        // invoke: org.json.JSONObject.opt(java.lang.String):java.lang.Object
        // invoke: org.json.JSONObject.opt(java.lang.String):java.lang.Object
        // invoke: org.json.JSONObject.opt(java.lang.String):java.lang.Object
        // invoke: org.json.JSONObject.opt(java.lang.String):java.lang.Object
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.pm.PackageManager.getLaunchIntentForPackage(java.lang.String):android.content.Intent
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.lang.Integer.intValue():int
        // invoke: android.content.Intent.addFlags(int):android.content.Intent
        // invoke: android.content.Intent.<init>():void
        // invoke: android.content.Intent.setClassName(java.lang.String, java.lang.String):android.content.Intent
        // invoke: android.content.Intent.setAction(java.lang.String):android.content.Intent
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: android.content.Intent.setData(android.net.Uri):android.content.Intent
        // invoke: android.content.Intent.setType(java.lang.String):android.content.Intent
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.lang.Integer.intValue():int
        // invoke: android.content.Intent.setFlags(int):android.content.Intent
        // invoke: com.unity3d.services.core.api.Intent.setCategories(android.content.Intent, org.json.JSONArray):boolean
        // invoke: com.unity3d.services.core.api.Intent.setExtras(android.content.Intent, org.json.JSONArray):boolean
        // invoke: com.unity3d.services.core.api.Intent$IntentException.<init>(com.unity3d.services.core.api.Intent$IntentError, java.lang.Object):void
        // invoke: com.unity3d.services.core.api.Intent$IntentException.<init>(com.unity3d.services.core.api.Intent$IntentError, java.lang.Object):void
    }
    public static launch(org.json.JSONObject, com.unity3d.services.core.webview.bridge.WebViewCallback):void {
        // registers=12, insnsUnits=230, instructions=113, tries=0
        // const-string: "className"
        // const-string: "packageName"
        // const-string: "action"
        // const-string: "uri"
        // const-string: "mimeType"
        // const-string: "categories"
        // const-string: "flags"
        // const-string: "extras"
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: org.json.JSONArray
        // type-ref: java.lang.Integer
        // type-ref: org.json.JSONArray
        // type-ref: android.content.Intent
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // field-ref: com.unity3d.services.core.api.Intent$IntentError->COULDNT_PARSE_CATEGORIES:com.unity3d.services.core.api.Intent$IntentError
        // field-ref: com.unity3d.services.core.api.Intent$IntentError->COULDNT_PARSE_EXTRAS:com.unity3d.services.core.api.Intent$IntentError
        // field-ref: com.unity3d.services.core.api.Intent$IntentError->ACTIVITY_WAS_NULL:com.unity3d.services.core.api.Intent$IntentError
        // field-ref: com.unity3d.services.core.api.Intent$IntentError->INTENT_WAS_NULL:com.unity3d.services.core.api.Intent$IntentError
        // invoke: org.json.JSONObject.opt(java.lang.String):java.lang.Object
        // invoke: org.json.JSONObject.opt(java.lang.String):java.lang.Object
        // invoke: org.json.JSONObject.opt(java.lang.String):java.lang.Object
        // invoke: org.json.JSONObject.opt(java.lang.String):java.lang.Object
        // invoke: org.json.JSONObject.opt(java.lang.String):java.lang.Object
        // invoke: org.json.JSONObject.opt(java.lang.String):java.lang.Object
        // invoke: org.json.JSONObject.opt(java.lang.String):java.lang.Object
        // invoke: org.json.JSONObject.opt(java.lang.String):java.lang.Object
        // invoke: com.unity3d.services.core.properties.ClientProperties.getApplicationContext():android.content.Context
        // invoke: android.content.Context.getPackageManager():android.content.pm.PackageManager
        // invoke: android.content.pm.PackageManager.getLaunchIntentForPackage(java.lang.String):android.content.Intent
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.lang.Integer.intValue():int
        // invoke: android.content.Intent.addFlags(int):android.content.Intent
        // invoke: android.content.Intent.<init>():void
        // invoke: android.content.Intent.setClassName(java.lang.String, java.lang.String):android.content.Intent
        // invoke: android.content.Intent.setAction(java.lang.String):android.content.Intent
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: android.content.Intent.setDataAndType(android.net.Uri, java.lang.String):android.content.Intent
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
        // invoke: android.content.Intent.setData(android.net.Uri):android.content.Intent
        // invoke: android.content.Intent.setType(java.lang.String):android.content.Intent
        // invoke: java.lang.Integer.intValue():int
        // invoke: java.lang.Integer.intValue():int
        // invoke: android.content.Intent.setFlags(int):android.content.Intent
        // invoke: com.unity3d.services.core.api.Intent.setCategories(android.content.Intent, org.json.JSONArray):boolean
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
        // invoke: com.unity3d.services.core.api.Intent.setExtras(android.content.Intent, org.json.JSONArray):boolean
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
        // invoke: com.unity3d.services.core.api.Intent.getStartingActivity():android.app.Activity
        // invoke: com.unity3d.services.core.api.Intent.getStartingActivity():android.app.Activity
        // invoke: android.app.Activity.startActivity(android.content.Intent):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.invoke(java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
        // invoke: com.unity3d.services.core.webview.bridge.WebViewCallback.error(java.lang.Enum, java.lang.Object[]):void
    }
    public static removeActiveActivity(android.app.Activity):void {
        // registers=2, insnsUnits=28, instructions=15, tries=0
        // field-ref: com.unity3d.services.core.api.Intent->_activeActivity:java.lang.ref.WeakReference
        // field-ref: com.unity3d.services.core.api.Intent->_activeActivity:java.lang.ref.WeakReference
        // field-ref: com.unity3d.services.core.api.Intent->_activeActivity:java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: java.lang.ref.WeakReference.get():java.lang.Object
        // invoke: java.lang.Object.equals(java.lang.Object):boolean
    }
    public static setActiveActivity(android.app.Activity):void {
        // registers=2, insnsUnits=14, instructions=8, tries=0
        // type-ref: java.lang.ref.WeakReference
        // field-ref: com.unity3d.services.core.api.Intent->_activeActivity:java.lang.ref.WeakReference
        // field-ref: com.unity3d.services.core.api.Intent->_activeActivity:java.lang.ref.WeakReference
        // invoke: java.lang.ref.WeakReference.<init>(java.lang.Object):void
    }
    private static setCategories(android.content.Intent, org.json.JSONArray):boolean {
        // registers=5, insnsUnits=35, instructions=20, tries=1
        // const-string: "Couldn't parse categories for intent"
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.getString(int):java.lang.String
        // invoke: android.content.Intent.addCategory(java.lang.String):android.content.Intent
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
    }
    private static setExtra(android.content.Intent, java.lang.String, java.lang.Object):boolean {
        // registers=5, insnsUnits=75, instructions=37, tries=0
        // const-string: "Unable to parse launch intent extra "
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.Integer
        // type-ref: java.lang.Integer
        // type-ref: java.lang.Double
        // type-ref: java.lang.Double
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.Boolean
        // type-ref: java.lang.StringBuilder
        // invoke: android.content.Intent.putExtra(java.lang.String, java.lang.String):android.content.Intent
        // invoke: java.lang.Integer.intValue():int
        // invoke: android.content.Intent.putExtra(java.lang.String, int):android.content.Intent
        // invoke: java.lang.Double.doubleValue():double
        // invoke: android.content.Intent.putExtra(java.lang.String, double):android.content.Intent
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: android.content.Intent.putExtra(java.lang.String, boolean):android.content.Intent
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.unity3d.services.core.log.DeviceLog.error(java.lang.String):void
    }
    private static setExtras(android.content.Intent, org.json.JSONArray):boolean {
        // registers=7, insnsUnits=45, instructions=26, tries=1
        // const-string: "key"
        // const-string: "value"
        // const-string: "Couldn't parse extras"
        // invoke: org.json.JSONArray.length():int
        // invoke: org.json.JSONArray.getJSONObject(int):org.json.JSONObject
        // invoke: org.json.JSONObject.getString(java.lang.String):java.lang.String
        // invoke: org.json.JSONObject.get(java.lang.String):java.lang.Object
        // invoke: com.unity3d.services.core.api.Intent.setExtra(android.content.Intent, java.lang.String, java.lang.Object):boolean
        // invoke: com.unity3d.services.core.log.DeviceLog.exception(java.lang.String, java.lang.Exception):void
    }
}
