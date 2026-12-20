package com.applovin.impl.adview;
// from classes.dex
public class u {
    private final int a;
    private final int b;
    private final int c;
    private final int d;
    private final boolean e;
    private final int f;
    private final int g;
    private final int h;
    private final float i;
    private final float j;

    public <init>(org.json.JSONObject, com.applovin.impl.sdk.k):void {
        // registers=5, insnsUnits=136, instructions=67, tries=0
        // const-string: "Updating video button properties with JSON = "
        // const-string: "VideoButtonProperties"
        // const-string: "width"
        // const-string: "height"
        // const-string: "margin"
        // const-string: "gravity"
        // const-string: "tap_to_fade"
        // const-string: "tap_to_fade_duration_milliseconds"
        // const-string: "fade_in_duration_milliseconds"
        // const-string: "fade_out_duration_milliseconds"
        // const-string: "fade_in_delay_seconds"
        // const-string: "fade_out_delay_seconds"
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.adview.u->a:int
        // field-ref: com.applovin.impl.adview.u->b:int
        // field-ref: com.applovin.impl.adview.u->c:int
        // field-ref: com.applovin.impl.adview.u->d:int
        // field-ref: com.applovin.impl.adview.u->e:boolean
        // field-ref: com.applovin.impl.adview.u->f:int
        // field-ref: com.applovin.impl.adview.u->g:int
        // field-ref: com.applovin.impl.adview.u->h:int
        // field-ref: com.applovin.impl.adview.u->i:float
        // field-ref: com.applovin.impl.adview.u->j:float
        // invoke: java.lang.Object.<init>():void
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.maybeConvertToIndentedString(org.json.JSONObject):java.lang.String
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.r.c(java.lang.String, java.lang.String):void
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getInt(org.json.JSONObject, java.lang.String, int):int
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getInt(org.json.JSONObject, java.lang.String, int):int
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getInt(org.json.JSONObject, java.lang.String, int):int
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getInt(org.json.JSONObject, java.lang.String, int):int
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getBoolean(org.json.JSONObject, java.lang.String, java.lang.Boolean):java.lang.Boolean
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getInt(org.json.JSONObject, java.lang.String, int):int
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getInt(org.json.JSONObject, java.lang.String, int):int
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getInt(org.json.JSONObject, java.lang.String, int):int
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getFloat(org.json.JSONObject, java.lang.String, float):float
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getFloat(org.json.JSONObject, java.lang.String, float):float
    }
    public a():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.u->a:int
    }
    public b():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.u->b:int
    }
    public c():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.u->c:int
    }
    public d():int {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.u->d:int
    }
    public e():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.u->e:boolean
    }
    public equals(java.lang.Object):boolean {
        // registers=6, insnsUnits=101, instructions=59, tries=0
        // type-ref: com.applovin.impl.adview.u
        // field-ref: com.applovin.impl.adview.u->a:int
        // field-ref: com.applovin.impl.adview.u->a:int
        // field-ref: com.applovin.impl.adview.u->b:int
        // field-ref: com.applovin.impl.adview.u->b:int
        // field-ref: com.applovin.impl.adview.u->c:int
        // field-ref: com.applovin.impl.adview.u->c:int
        // field-ref: com.applovin.impl.adview.u->d:int
        // field-ref: com.applovin.impl.adview.u->d:int
        // field-ref: com.applovin.impl.adview.u->e:boolean
        // field-ref: com.applovin.impl.adview.u->e:boolean
        // field-ref: com.applovin.impl.adview.u->f:int
        // field-ref: com.applovin.impl.adview.u->f:int
        // field-ref: com.applovin.impl.adview.u->g:int
        // field-ref: com.applovin.impl.adview.u->g:int
        // field-ref: com.applovin.impl.adview.u->h:int
        // field-ref: com.applovin.impl.adview.u->h:int
        // field-ref: com.applovin.impl.adview.u->i:float
        // field-ref: com.applovin.impl.adview.u->i:float
        // field-ref: com.applovin.impl.adview.u->j:float
        // field-ref: com.applovin.impl.adview.u->j:float
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: java.lang.Float.compare(float, float):int
        // invoke: java.lang.Float.compare(float, float):int
    }
    public f():long {
        // registers=3, insnsUnits=4, instructions=3, tries=0
        // field-ref: com.applovin.impl.adview.u->f:int
    }
    public g():long {
        // registers=3, insnsUnits=4, instructions=3, tries=0
        // field-ref: com.applovin.impl.adview.u->g:int
    }
    public h():long {
        // registers=3, insnsUnits=4, instructions=3, tries=0
        // field-ref: com.applovin.impl.adview.u->h:int
    }
    public hashCode():int {
        // registers=6, insnsUnits=68, instructions=41, tries=0
        // field-ref: com.applovin.impl.adview.u->a:int
        // field-ref: com.applovin.impl.adview.u->b:int
        // field-ref: com.applovin.impl.adview.u->c:int
        // field-ref: com.applovin.impl.adview.u->d:int
        // field-ref: com.applovin.impl.adview.u->e:boolean
        // field-ref: com.applovin.impl.adview.u->f:int
        // field-ref: com.applovin.impl.adview.u->g:int
        // field-ref: com.applovin.impl.adview.u->h:int
        // field-ref: com.applovin.impl.adview.u->i:float
        // field-ref: com.applovin.impl.adview.u->j:float
        // invoke: java.lang.Float.floatToIntBits(float):int
        // invoke: java.lang.Float.floatToIntBits(float):int
    }
    public i():float {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.u->i:float
    }
    public j():float {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.adview.u->j:float
    }
    public toString():java.lang.String {
        // registers=3, insnsUnits=115, instructions=47, tries=0
        // const-string: "VideoButtonProperties{widthPercentOfScreen="
        // const-string: ", heightPercentOfScreen="
        // const-string: ", margin="
        // const-string: ", gravity="
        // const-string: ", tapToFade="
        // const-string: ", tapToFadeDurationMillis="
        // const-string: ", fadeInDurationMillis="
        // const-string: ", fadeOutDurationMillis="
        // const-string: ", fadeInDelay="
        // const-string: ", fadeOutDelay="
        // type-ref: java.lang.StringBuilder
        // field-ref: com.applovin.impl.adview.u->a:int
        // field-ref: com.applovin.impl.adview.u->b:int
        // field-ref: com.applovin.impl.adview.u->c:int
        // field-ref: com.applovin.impl.adview.u->d:int
        // field-ref: com.applovin.impl.adview.u->e:boolean
        // field-ref: com.applovin.impl.adview.u->f:int
        // field-ref: com.applovin.impl.adview.u->g:int
        // field-ref: com.applovin.impl.adview.u->h:int
        // field-ref: com.applovin.impl.adview.u->i:float
        // field-ref: com.applovin.impl.adview.u->j:float
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(boolean):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(int):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(float):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(float):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(char):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
    }
}
