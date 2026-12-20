package com.applovin.impl.adview;
// from classes.dex
public final class x {
    private org.json.JSONObject a;

    public <init>(org.json.JSONObject):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.applovin.impl.adview.x->a:org.json.JSONObject
        // invoke: java.lang.Object.<init>():void
    }
    a():java.lang.Integer {
        // registers=4, insnsUnits=50, instructions=29, tries=0
        // const-string: "mixed_content_mode"
        // const-string: "always_allow"
        // const-string: "never_allow"
        // const-string: "compatibility_mode"
        // field-ref: com.applovin.impl.adview.x->a:org.json.JSONObject
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getString(org.json.JSONObject, java.lang.String, java.lang.String):java.lang.String
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
    }
    b():android.webkit.WebSettings$PluginState {
        // registers=4, insnsUnits=49, instructions=27, tries=0
        // const-string: "plugin_state"
        // const-string: "on"
        // const-string: "on_demand"
        // const-string: "off"
        // field-ref: com.applovin.impl.adview.x->a:org.json.JSONObject
        // field-ref: android.webkit.WebSettings$PluginState->ON:android.webkit.WebSettings$PluginState
        // field-ref: android.webkit.WebSettings$PluginState->ON_DEMAND:android.webkit.WebSettings$PluginState
        // field-ref: android.webkit.WebSettings$PluginState->OFF:android.webkit.WebSettings$PluginState
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getString(org.json.JSONObject, java.lang.String, java.lang.String):java.lang.String
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
    }
    c():java.lang.Boolean {
        // registers=4, insnsUnits=10, instructions=6, tries=0
        // const-string: "allow_file_access"
        // field-ref: com.applovin.impl.adview.x->a:org.json.JSONObject
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getBoolean(org.json.JSONObject, java.lang.String, java.lang.Boolean):java.lang.Boolean
    }
    d():java.lang.Boolean {
        // registers=4, insnsUnits=10, instructions=6, tries=0
        // const-string: "load_with_overview_mode"
        // field-ref: com.applovin.impl.adview.x->a:org.json.JSONObject
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getBoolean(org.json.JSONObject, java.lang.String, java.lang.Boolean):java.lang.Boolean
    }
    e():java.lang.Boolean {
        // registers=4, insnsUnits=10, instructions=6, tries=0
        // const-string: "use_wide_view_port"
        // field-ref: com.applovin.impl.adview.x->a:org.json.JSONObject
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getBoolean(org.json.JSONObject, java.lang.String, java.lang.Boolean):java.lang.Boolean
    }
    f():java.lang.Boolean {
        // registers=4, insnsUnits=10, instructions=6, tries=0
        // const-string: "allow_content_access"
        // field-ref: com.applovin.impl.adview.x->a:org.json.JSONObject
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getBoolean(org.json.JSONObject, java.lang.String, java.lang.Boolean):java.lang.Boolean
    }
    g():java.lang.Boolean {
        // registers=4, insnsUnits=10, instructions=6, tries=0
        // const-string: "use_built_in_zoom_controls"
        // field-ref: com.applovin.impl.adview.x->a:org.json.JSONObject
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getBoolean(org.json.JSONObject, java.lang.String, java.lang.Boolean):java.lang.Boolean
    }
    h():java.lang.Boolean {
        // registers=4, insnsUnits=10, instructions=6, tries=0
        // const-string: "display_zoom_controls"
        // field-ref: com.applovin.impl.adview.x->a:org.json.JSONObject
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getBoolean(org.json.JSONObject, java.lang.String, java.lang.Boolean):java.lang.Boolean
    }
    i():java.lang.Boolean {
        // registers=4, insnsUnits=10, instructions=6, tries=0
        // const-string: "save_form_data"
        // field-ref: com.applovin.impl.adview.x->a:org.json.JSONObject
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getBoolean(org.json.JSONObject, java.lang.String, java.lang.Boolean):java.lang.Boolean
    }
    j():java.lang.Boolean {
        // registers=4, insnsUnits=10, instructions=6, tries=0
        // const-string: "geolocation_enabled"
        // field-ref: com.applovin.impl.adview.x->a:org.json.JSONObject
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getBoolean(org.json.JSONObject, java.lang.String, java.lang.Boolean):java.lang.Boolean
    }
    k():java.lang.Boolean {
        // registers=4, insnsUnits=10, instructions=6, tries=0
        // const-string: "need_initial_focus"
        // field-ref: com.applovin.impl.adview.x->a:org.json.JSONObject
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getBoolean(org.json.JSONObject, java.lang.String, java.lang.Boolean):java.lang.Boolean
    }
    l():java.lang.Boolean {
        // registers=4, insnsUnits=10, instructions=6, tries=0
        // const-string: "allow_file_access_from_file_urls"
        // field-ref: com.applovin.impl.adview.x->a:org.json.JSONObject
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getBoolean(org.json.JSONObject, java.lang.String, java.lang.Boolean):java.lang.Boolean
    }
    m():java.lang.Boolean {
        // registers=4, insnsUnits=10, instructions=6, tries=0
        // const-string: "allow_universal_access_from_file_urls"
        // field-ref: com.applovin.impl.adview.x->a:org.json.JSONObject
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getBoolean(org.json.JSONObject, java.lang.String, java.lang.Boolean):java.lang.Boolean
    }
    n():java.lang.Boolean {
        // registers=4, insnsUnits=10, instructions=6, tries=0
        // const-string: "offscreen_pre_raster"
        // field-ref: com.applovin.impl.adview.x->a:org.json.JSONObject
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getBoolean(org.json.JSONObject, java.lang.String, java.lang.Boolean):java.lang.Boolean
    }
}
