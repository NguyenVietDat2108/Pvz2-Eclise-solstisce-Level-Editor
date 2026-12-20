package com.applovin.impl.sdk.a;
// from classes.dex
public abstract class g extends com.applovin.impl.sdk.AppLovinAdBase {
    private final java.util.List a;
    private final java.util.concurrent.atomic.AtomicBoolean b;
    private final java.util.concurrent.atomic.AtomicBoolean c;
    private final java.util.concurrent.atomic.AtomicReference d;
    private boolean e;
    private java.util.List f;
    private java.util.List g;
    private java.util.List h;
    private java.util.List i;
    private com.applovin.impl.sdk.a.g$c j;

    public <init>(org.json.JSONObject, org.json.JSONObject, com.applovin.impl.sdk.a.b, com.applovin.impl.sdk.k):void {
        // registers=5, insnsUnits=31, instructions=14, tries=0
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // type-ref: java.util.concurrent.atomic.AtomicBoolean
        // type-ref: java.util.concurrent.atomic.AtomicReference
        // field-ref: com.applovin.impl.sdk.a.g->a:java.util.List
        // field-ref: com.applovin.impl.sdk.a.g->b:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.applovin.impl.sdk.a.g->c:java.util.concurrent.atomic.AtomicBoolean
        // field-ref: com.applovin.impl.sdk.a.g->d:java.util.concurrent.atomic.AtomicReference
        // invoke: com.applovin.impl.sdk.AppLovinAdBase.<init>(org.json.JSONObject, org.json.JSONObject, com.applovin.impl.sdk.a.b, com.applovin.impl.sdk.k):void
        // invoke: com.applovin.impl.sdk.utils.CollectionUtils.synchronizedList():java.util.List
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicBoolean.<init>():void
        // invoke: java.util.concurrent.atomic.AtomicReference.<init>():void
    }
    static a(com.applovin.impl.sdk.a.g):com.applovin.impl.sdk.k {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.a.g->sdk:com.applovin.impl.sdk.k
    }
    static b(com.applovin.impl.sdk.a.g):com.applovin.impl.sdk.k {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.a.g->sdk:com.applovin.impl.sdk.k
    }
    private b(android.graphics.PointF, boolean):java.lang.String {
        // registers=5, insnsUnits=18, instructions=10, tries=0
        // const-string: "click_tracking_url"
        // invoke: com.applovin.impl.sdk.a.g.getStringFromAdObject(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.applovin.impl.sdk.a.g.c(android.graphics.PointF, boolean):java.util.Map
        // invoke: com.applovin.impl.sdk.utils.StringUtils.replace(java.lang.String, java.util.Map):java.lang.String
    }
    private c(boolean):com.applovin.impl.adview.j$a {
        // registers=2, insnsUnits=8, instructions=5, tries=0
        // field-ref: com.applovin.impl.adview.j$a->b:com.applovin.impl.adview.j$a
        // field-ref: com.applovin.impl.adview.j$a->a:com.applovin.impl.adview.j$a
    }
    static c(com.applovin.impl.sdk.a.g):com.applovin.impl.sdk.k {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.a.g->sdk:com.applovin.impl.sdk.k
    }
    private c():java.lang.String {
        // registers=4, insnsUnits=20, instructions=11, tries=0
        // const-string: "video_end_url"
        // const-string: "{CLCODE}"
        // invoke: com.applovin.impl.sdk.a.g.getStringFromAdObject(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.applovin.impl.sdk.a.g.getClCode():java.lang.String
        // invoke: java.lang.String.replace(java.lang.CharSequence, java.lang.CharSequence):java.lang.String
    }
    private c(android.graphics.PointF, boolean):java.util.Map {
        // registers=7, insnsUnits=79, instructions=37, tries=0
        // const-string: "{CLCODE}"
        // const-string: "{CLICK_X}"
        // const-string: "{CLICK_Y}"
        // const-string: "{SCREEN_WIDTH}"
        // const-string: "{SCREEN_HEIGHT}"
        // const-string: "{IS_VIDEO_CLICK}"
        // type-ref: java.util.HashMap
        // field-ref: com.applovin.impl.sdk.a.g->sdk:com.applovin.impl.sdk.k
        // field-ref: android.graphics.PointF->x:float
        // field-ref: android.graphics.PointF->y:float
        // field-ref: android.graphics.Point->x:int
        // field-ref: android.graphics.Point->y:int
        // invoke: com.applovin.impl.sdk.k.J():android.content.Context
        // invoke: com.applovin.impl.sdk.utils.f.a(android.content.Context):android.graphics.Point
        // invoke: java.util.HashMap.<init>(int):void
        // invoke: com.applovin.impl.sdk.a.g.getClCode():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.valueOf(float):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.valueOf(float):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.valueOf(boolean):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    static d(com.applovin.impl.sdk.a.g):com.applovin.impl.sdk.k {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.a.g->sdk:com.applovin.impl.sdk.k
    }
    static e(com.applovin.impl.sdk.a.g):com.applovin.impl.sdk.k {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.a.g->sdk:com.applovin.impl.sdk.k
    }
    static f(com.applovin.impl.sdk.a.g):com.applovin.impl.sdk.k {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.a.g->sdk:com.applovin.impl.sdk.k
    }
    static g(com.applovin.impl.sdk.a.g):com.applovin.impl.sdk.k {
        // registers=1, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.a.g->sdk:com.applovin.impl.sdk.k
    }
    public A():java.util.List {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.a.g->a:java.util.List
    }
    public B():java.lang.String {
        // registers=4, insnsUnits=19, instructions=11, tries=0
        // const-string: "video_button_properties"
        // const-string: ""
        // const-string: "video_button_html"
        // invoke: com.applovin.impl.sdk.a.g.getJsonObjectFromAdObject(java.lang.String, org.json.JSONObject):org.json.JSONObject
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getString(org.json.JSONObject, java.lang.String, java.lang.String):java.lang.String
    }
    public C():com.applovin.impl.adview.u {
        // registers=4, insnsUnits=15, instructions=8, tries=0
        // const-string: "video_button_properties"
        // type-ref: com.applovin.impl.adview.u
        // field-ref: com.applovin.impl.sdk.a.g->sdk:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.a.g.getJsonObjectFromAdObject(java.lang.String, org.json.JSONObject):org.json.JSONObject
        // invoke: com.applovin.impl.adview.u.<init>(org.json.JSONObject, com.applovin.impl.sdk.k):void
    }
    public D():boolean {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // const-string: "video_clickable"
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.applovin.impl.sdk.a.g.getBooleanFromAdObject(java.lang.String, java.lang.Boolean):boolean
    }
    public E():boolean {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // const-string: "lock_current_orientation"
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.applovin.impl.sdk.a.g.getBooleanFromAdObject(java.lang.String, java.lang.Boolean):boolean
    }
    public F():int {
        // registers=3, insnsUnits=8, instructions=5, tries=0
        // const-string: "countdown_length"
        // invoke: com.applovin.impl.sdk.a.g.getIntFromAdObject(java.lang.String, int):int
    }
    public G():int {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // const-string: "countdown_color"
        // invoke: com.applovin.impl.sdk.a.g.getColorFromAdObject(java.lang.String, int):int
    }
    public H():int {
        // registers=3, insnsUnits=18, instructions=10, tries=0
        // const-string: "graphic_background_color"
        // invoke: com.applovin.impl.sdk.a.g.hasVideoUrl():boolean
        // invoke: com.applovin.impl.sdk.a.g.getColorFromAdObject(java.lang.String, int):int
    }
    public I():com.applovin.impl.sdk.a.g$a {
        // registers=3, insnsUnits=38, instructions=21, tries=0
        // const-string: "poststitial_dismiss_type"
        // const-string: "dismiss"
        // const-string: "no_dismiss"
        // field-ref: com.applovin.impl.sdk.a.g$a->b:com.applovin.impl.sdk.a.g$a
        // field-ref: com.applovin.impl.sdk.a.g$a->c:com.applovin.impl.sdk.a.g$a
        // field-ref: com.applovin.impl.sdk.a.g$a->a:com.applovin.impl.sdk.a.g$a
        // invoke: com.applovin.impl.sdk.a.g.getStringFromAdObject(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
    }
    public J():java.util.List {
        // registers=3, insnsUnits=23, instructions=13, tries=0
        // const-string: "resource_cache_prefix"
        // field-ref: com.applovin.impl.sdk.a.g->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->bm:com.applovin.impl.sdk.c.b
        // invoke: com.applovin.impl.sdk.a.g.getStringFromAdObject(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.applovin.impl.sdk.utils.CollectionUtils.explode(java.lang.String):java.util.List
        // invoke: com.applovin.impl.sdk.k.b(com.applovin.impl.sdk.c.b):java.util.List
    }
    public K():java.lang.String {
        // registers=3, insnsUnits=8, instructions=5, tries=0
        // const-string: "cache_prefix"
        // invoke: com.applovin.impl.sdk.a.g.getStringFromAdObject(java.lang.String, java.lang.String):java.lang.String
    }
    public L():boolean {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // const-string: "sscomt"
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.applovin.impl.sdk.a.g.getBooleanFromAdObject(java.lang.String, java.lang.Boolean):boolean
    }
    public M():java.lang.String {
        // registers=3, insnsUnits=8, instructions=5, tries=0
        // const-string: "event_id"
        // invoke: com.applovin.impl.sdk.a.g.getStringFromFullResponse(java.lang.String, java.lang.String):java.lang.String
    }
    public N():boolean {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // const-string: "progress_bar_enabled"
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.applovin.impl.sdk.a.g.getBooleanFromAdObject(java.lang.String, java.lang.Boolean):boolean
    }
    public O():int {
        // registers=3, insnsUnits=10, instructions=5, tries=0
        // const-string: "progress_bar_color"
        // invoke: com.applovin.impl.sdk.a.g.getColorFromAdObject(java.lang.String, int):int
    }
    public P():int {
        // registers=3, insnsUnits=14, instructions=10, tries=1
        // field-ref: com.applovin.impl.sdk.a.g->adObjectLock:java.lang.Object
        // field-ref: com.applovin.impl.sdk.a.g->adObject:org.json.JSONObject
        // invoke: com.applovin.impl.sdk.utils.Utils.getVideoCompletionPercent(org.json.JSONObject):int
    }
    public Q():int {
        // registers=5, insnsUnits=27, instructions=18, tries=1
        // const-string: "graphic_completion_percent"
        // field-ref: com.applovin.impl.sdk.a.g->adObjectLock:java.lang.Object
        // field-ref: com.applovin.impl.sdk.a.g->adObject:org.json.JSONObject
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.getInt(org.json.JSONObject, java.lang.String, int):int
    }
    public R():int {
        // registers=3, insnsUnits=8, instructions=5, tries=0
        // const-string: "poststitial_shown_forward_delay_millis"
        // invoke: com.applovin.impl.sdk.a.g.getIntFromAdObject(java.lang.String, int):int
    }
    public S():int {
        // registers=3, insnsUnits=8, instructions=5, tries=0
        // const-string: "poststitial_dismiss_forward_delay_millis"
        // invoke: com.applovin.impl.sdk.a.g.getIntFromAdObject(java.lang.String, int):int
    }
    public T():boolean {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // const-string: "should_apply_mute_setting_to_poststitial"
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.applovin.impl.sdk.a.g.getBooleanFromAdObject(java.lang.String, java.lang.Boolean):boolean
    }
    public U():boolean {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // const-string: "should_forward_close_button_tapped_to_poststitial"
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.applovin.impl.sdk.a.g.getBooleanFromAdObject(java.lang.String, java.lang.Boolean):boolean
    }
    public V():boolean {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // const-string: "forward_lifecycle_events_to_webview"
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.applovin.impl.sdk.a.g.getBooleanFromAdObject(java.lang.String, java.lang.Boolean):boolean
    }
    public W():com.applovin.impl.sdk.a.g$c {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // type-ref: com.applovin.impl.sdk.a.g$c
        // field-ref: com.applovin.impl.sdk.a.g->j:com.applovin.impl.sdk.a.g$c
        // field-ref: com.applovin.impl.sdk.a.g->j:com.applovin.impl.sdk.a.g$c
        // field-ref: com.applovin.impl.sdk.a.g->j:com.applovin.impl.sdk.a.g$c
        // invoke: com.applovin.impl.sdk.a.g$c.<init>(com.applovin.impl.sdk.a.g, com.applovin.impl.sdk.a.g$1):void
    }
    public X():int {
        // registers=3, insnsUnits=21, instructions=11, tries=0
        // const-string: "close_button_size"
        // type-ref: java.lang.Integer
        // field-ref: com.applovin.impl.sdk.a.g->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->ca:com.applovin.impl.sdk.c.b
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.applovin.impl.sdk.a.g.getIntFromAdObject(java.lang.String, int):int
    }
    public Y():int {
        // registers=3, insnsUnits=21, instructions=11, tries=0
        // const-string: "close_button_top_margin"
        // type-ref: java.lang.Integer
        // field-ref: com.applovin.impl.sdk.a.g->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->cb:com.applovin.impl.sdk.c.b
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.applovin.impl.sdk.a.g.getIntFromAdObject(java.lang.String, int):int
    }
    public Z():int {
        // registers=3, insnsUnits=21, instructions=11, tries=0
        // const-string: "close_button_horizontal_margin"
        // type-ref: java.lang.Integer
        // field-ref: com.applovin.impl.sdk.a.g->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->bZ:com.applovin.impl.sdk.c.b
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Integer.intValue():int
        // invoke: com.applovin.impl.sdk.a.g.getIntFromAdObject(java.lang.String, int):int
    }
    protected a(int):com.applovin.impl.adview.j$a {
        // registers=3, insnsUnits=15, instructions=10, tries=0
        // field-ref: com.applovin.impl.adview.j$a->b:com.applovin.impl.adview.j$a
        // field-ref: com.applovin.impl.adview.j$a->c:com.applovin.impl.adview.j$a
        // field-ref: com.applovin.impl.adview.j$a->a:com.applovin.impl.adview.j$a
    }
    public a(android.graphics.PointF):java.util.List {
        // registers=11, insnsUnits=42, instructions=25, tries=2
        // const-string: "video_click_tracking_urls"
        // field-ref: com.applovin.impl.sdk.a.g->adObjectLock:java.lang.Object
        // field-ref: com.applovin.impl.sdk.a.g->adObject:org.json.JSONObject
        // field-ref: com.applovin.impl.sdk.a.g->sdk:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.a.g.c(android.graphics.PointF, boolean):java.util.Map
        // invoke: com.applovin.impl.sdk.a.g.au():java.util.Map
        // invoke: com.applovin.impl.sdk.a.g.y():boolean
        // invoke: com.applovin.impl.sdk.utils.Utils.getPostbacks(java.lang.String, org.json.JSONObject, java.util.Map, java.lang.String, java.util.Map, boolean, com.applovin.impl.sdk.k):java.util.List
        // invoke: java.util.List.isEmpty():boolean
        // invoke: com.applovin.impl.sdk.a.g.a(android.graphics.PointF, boolean):java.util.List
    }
    public a(android.graphics.PointF, boolean):java.util.List {
        // registers=11, insnsUnits=34, instructions=20, tries=1
        // const-string: "click_tracking_urls"
        // field-ref: com.applovin.impl.sdk.a.g->adObjectLock:java.lang.Object
        // field-ref: com.applovin.impl.sdk.a.g->adObject:org.json.JSONObject
        // field-ref: com.applovin.impl.sdk.a.g->sdk:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.a.g.c(android.graphics.PointF, boolean):java.util.Map
        // invoke: com.applovin.impl.sdk.a.g.b(android.graphics.PointF, boolean):java.lang.String
        // invoke: com.applovin.impl.sdk.a.g.au():java.util.Map
        // invoke: com.applovin.impl.sdk.a.g.y():boolean
        // invoke: com.applovin.impl.sdk.utils.Utils.getPostbacks(java.lang.String, org.json.JSONObject, java.util.Map, java.lang.String, java.util.Map, boolean, com.applovin.impl.sdk.k):java.util.List
    }
    public abstract a():void {
    }
    public a(com.applovin.impl.sdk.b.c):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.applovin.impl.sdk.a.g->d:java.util.concurrent.atomic.AtomicReference
        // invoke: java.util.concurrent.atomic.AtomicReference.set(java.lang.Object):void
    }
    public a(boolean):void {
        // registers=5, insnsUnits=16, instructions=11, tries=3
        // const-string: "html_resources_cached"
        // field-ref: com.applovin.impl.sdk.a.g->adObjectLock:java.lang.Object
        // field-ref: com.applovin.impl.sdk.a.g->adObject:org.json.JSONObject
        // invoke: org.json.JSONObject.put(java.lang.String, boolean):org.json.JSONObject
    }
    public aA():java.util.List {
        // registers=3, insnsUnits=13, instructions=7, tries=0
        // const-string: "wls"
        // const-string: ""
        // invoke: com.applovin.impl.sdk.a.g.getStringFromAdObject(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.applovin.impl.sdk.utils.CollectionUtils.explode(java.lang.String):java.util.List
    }
    public aB():java.util.List {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // const-string: "wlh"
        // invoke: com.applovin.impl.sdk.a.g.getStringFromAdObject(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.applovin.impl.sdk.utils.CollectionUtils.explode(java.lang.String):java.util.List
    }
    public aC():boolean {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // const-string: "ibbdfs"
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.applovin.impl.sdk.a.g.getBooleanFromAdObject(java.lang.String, java.lang.Boolean):boolean
    }
    public aD():boolean {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // const-string: "ibbdfc"
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.applovin.impl.sdk.a.g.getBooleanFromAdObject(java.lang.String, java.lang.Boolean):boolean
    }
    public aE():android.net.Uri {
        // registers=4, insnsUnits=18, instructions=10, tries=0
        // const-string: "mute_image"
        // invoke: com.applovin.impl.sdk.a.g.getStringFromAdObject(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
    }
    public aF():android.net.Uri {
        // registers=3, insnsUnits=21, instructions=12, tries=0
        // const-string: "unmute_image"
        // const-string: ""
        // invoke: com.applovin.impl.sdk.a.g.getStringFromAdObject(java.lang.String, java.lang.String):java.lang.String
        // invoke: com.applovin.impl.sdk.utils.StringUtils.isValidString(java.lang.String):boolean
        // invoke: android.net.Uri.parse(java.lang.String):android.net.Uri
    }
    public aG():boolean {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.applovin.impl.sdk.a.g->c:java.util.concurrent.atomic.AtomicBoolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.get():boolean
    }
    public aH():void {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.applovin.impl.sdk.a.g->c:java.util.concurrent.atomic.AtomicBoolean
        // invoke: java.util.concurrent.atomic.AtomicBoolean.set(boolean):void
    }
    public aI():com.applovin.impl.sdk.b.c {
        // registers=3, insnsUnits=10, instructions=6, tries=0
        // type-ref: com.applovin.impl.sdk.b.c
        // field-ref: com.applovin.impl.sdk.a.g->d:java.util.concurrent.atomic.AtomicReference
        // invoke: java.util.concurrent.atomic.AtomicReference.getAndSet(java.lang.Object):java.lang.Object
    }
    public aJ():boolean {
        // registers=4, insnsUnits=29, instructions=16, tries=0
        // const-string: "suep"
        // const-string: "suepfs"
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.applovin.impl.sdk.a.g.getBooleanFromAdObject(java.lang.String, java.lang.Boolean):boolean
        // invoke: com.applovin.impl.sdk.a.g.getBooleanFromAdObject(java.lang.String, java.lang.Boolean):boolean
        // invoke: com.applovin.impl.sdk.a.g.f():boolean
    }
    public aK():boolean {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // const-string: "rwvbv"
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.applovin.impl.sdk.a.g.getBooleanFromAdObject(java.lang.String, java.lang.Boolean):boolean
    }
    public aL():long {
        // registers=4, insnsUnits=15, instructions=8, tries=0
        // const-string: "vrsbt_ms"
        // field-ref: java.util.concurrent.TimeUnit->SECONDS:java.util.concurrent.TimeUnit
        // invoke: java.util.concurrent.TimeUnit.toMillis(long):long
        // invoke: com.applovin.impl.sdk.a.g.getLongFromAdObject(java.lang.String, long):long
    }
    public aM():boolean {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // const-string: "upiosp"
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.applovin.impl.sdk.a.g.getBooleanFromAdObject(java.lang.String, java.lang.Boolean):boolean
    }
    public aN():boolean {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // const-string: "web_video"
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.applovin.impl.sdk.a.g.getBooleanFromAdObject(java.lang.String, java.lang.Boolean):boolean
    }
    public aa():boolean {
        // registers=3, insnsUnits=17, instructions=9, tries=0
        // const-string: "lhs_close_button"
        // type-ref: java.lang.Boolean
        // field-ref: com.applovin.impl.sdk.a.g->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->bY:com.applovin.impl.sdk.c.b
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: com.applovin.impl.sdk.a.g.getBooleanFromAdObject(java.lang.String, java.lang.Boolean):boolean
    }
    public ab():boolean {
        // registers=3, insnsUnits=17, instructions=9, tries=0
        // const-string: "lhs_skip_button"
        // type-ref: java.lang.Boolean
        // field-ref: com.applovin.impl.sdk.a.g->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->cp:com.applovin.impl.sdk.c.b
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: com.applovin.impl.sdk.a.g.getBooleanFromAdObject(java.lang.String, java.lang.Boolean):boolean
    }
    public ac():long {
        // registers=8, insnsUnits=22, instructions=12, tries=0
        // const-string: "report_reward_duration"
        // field-ref: java.util.concurrent.TimeUnit->SECONDS:java.util.concurrent.TimeUnit
        // invoke: com.applovin.impl.sdk.a.g.getLongFromAdObject(java.lang.String, long):long
        // invoke: java.util.concurrent.TimeUnit.toMillis(long):long
    }
    public ad():int {
        // registers=3, insnsUnits=8, instructions=5, tries=0
        // const-string: "report_reward_percent"
        // invoke: com.applovin.impl.sdk.a.g.getIntFromAdObject(java.lang.String, int):int
    }
    public ae():boolean {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // const-string: "report_reward_percent_include_close_delay"
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.applovin.impl.sdk.a.g.getBooleanFromAdObject(java.lang.String, java.lang.Boolean):boolean
    }
    public af():java.util.concurrent.atomic.AtomicBoolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.a.g->b:java.util.concurrent.atomic.AtomicBoolean
    }
    public ag():boolean {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // const-string: "show_nia"
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.applovin.impl.sdk.a.g.getBooleanFromAdObject(java.lang.String, java.lang.Boolean):boolean
    }
    public ah():java.lang.String {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // const-string: "nia_title"
        // const-string: ""
        // invoke: com.applovin.impl.sdk.a.g.getStringFromAdObject(java.lang.String, java.lang.String):java.lang.String
    }
    public ai():java.lang.String {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // const-string: "nia_message"
        // const-string: ""
        // invoke: com.applovin.impl.sdk.a.g.getStringFromAdObject(java.lang.String, java.lang.String):java.lang.String
    }
    public aj():java.lang.String {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // const-string: "nia_button_title"
        // const-string: ""
        // invoke: com.applovin.impl.sdk.a.g.getStringFromAdObject(java.lang.String, java.lang.String):java.lang.String
    }
    public ak():boolean {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // const-string: "avoms"
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.applovin.impl.sdk.a.g.getBooleanFromAdObject(java.lang.String, java.lang.Boolean):boolean
    }
    public al():boolean {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.a.g->e:boolean
    }
    public am():boolean {
        // registers=3, insnsUnits=22, instructions=13, tries=0
        // const-string: "show_rewarded_interstitial_overlay_alert"
        // field-ref: com.applovin.sdk.AppLovinAdType->AUTO_INCENTIVIZED:com.applovin.sdk.AppLovinAdType
        // invoke: com.applovin.impl.sdk.a.g.getType():com.applovin.sdk.AppLovinAdType
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.applovin.impl.sdk.a.g.getBooleanFromAdObject(java.lang.String, java.lang.Boolean):boolean
    }
    public an():java.lang.String {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // const-string: "text_rewarded_inter_alert_title"
        // const-string: "Watch a video to earn a reward!"
        // invoke: com.applovin.impl.sdk.a.g.getStringFromAdObject(java.lang.String, java.lang.String):java.lang.String
    }
    public ao():java.lang.String {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // const-string: "text_rewarded_inter_alert_body"
        // const-string: ""
        // invoke: com.applovin.impl.sdk.a.g.getStringFromAdObject(java.lang.String, java.lang.String):java.lang.String
    }
    public ap():java.lang.String {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // const-string: "text_rewarded_inter_alert_ok_action"
        // const-string: "OK!"
        // invoke: com.applovin.impl.sdk.a.g.getStringFromAdObject(java.lang.String, java.lang.String):java.lang.String
    }
    public aq():java.util.List {
        // registers=7, insnsUnits=33, instructions=20, tries=1
        // const-string: "video_end_urls"
        // field-ref: com.applovin.impl.sdk.a.g->f:java.util.List
        // field-ref: com.applovin.impl.sdk.a.g->adObjectLock:java.lang.Object
        // field-ref: com.applovin.impl.sdk.a.g->adObject:org.json.JSONObject
        // field-ref: com.applovin.impl.sdk.a.g->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.a.g->f:java.util.List
        // invoke: com.applovin.impl.sdk.a.g.getClCode():java.lang.String
        // invoke: com.applovin.impl.sdk.a.g.c():java.lang.String
        // invoke: com.applovin.impl.sdk.utils.Utils.getPostbacks(java.lang.String, org.json.JSONObject, java.lang.String, java.lang.String, com.applovin.impl.sdk.k):java.util.List
    }
    public ar():java.util.List {
        // registers=7, insnsUnits=30, instructions=19, tries=1
        // const-string: "ad_closed_urls"
        // field-ref: com.applovin.impl.sdk.a.g->g:java.util.List
        // field-ref: com.applovin.impl.sdk.a.g->adObjectLock:java.lang.Object
        // field-ref: com.applovin.impl.sdk.a.g->adObject:org.json.JSONObject
        // field-ref: com.applovin.impl.sdk.a.g->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.a.g->g:java.util.List
        // invoke: com.applovin.impl.sdk.a.g.getClCode():java.lang.String
        // invoke: com.applovin.impl.sdk.utils.Utils.getPostbacks(java.lang.String, org.json.JSONObject, java.lang.String, java.lang.String, com.applovin.impl.sdk.k):java.util.List
    }
    public as():java.util.List {
        // registers=7, insnsUnits=30, instructions=19, tries=1
        // const-string: "app_killed_urls"
        // field-ref: com.applovin.impl.sdk.a.g->h:java.util.List
        // field-ref: com.applovin.impl.sdk.a.g->adObjectLock:java.lang.Object
        // field-ref: com.applovin.impl.sdk.a.g->adObject:org.json.JSONObject
        // field-ref: com.applovin.impl.sdk.a.g->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.a.g->h:java.util.List
        // invoke: com.applovin.impl.sdk.a.g.getClCode():java.lang.String
        // invoke: com.applovin.impl.sdk.utils.Utils.getPostbacks(java.lang.String, org.json.JSONObject, java.lang.String, java.lang.String, com.applovin.impl.sdk.k):java.util.List
    }
    public at():java.util.List {
        // registers=12, insnsUnits=52, instructions=30, tries=1
        // const-string: "{SOC}"
        // const-string: "imp_urls"
        // field-ref: com.applovin.impl.sdk.a.g->i:java.util.List
        // field-ref: com.applovin.impl.sdk.a.g->adObjectLock:java.lang.Object
        // field-ref: com.applovin.impl.sdk.a.g->adObject:org.json.JSONObject
        // field-ref: com.applovin.impl.sdk.a.g->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.a.g->i:java.util.List
        // invoke: com.applovin.impl.sdk.a.g.al():boolean
        // invoke: java.lang.String.valueOf(boolean):java.lang.String
        // invoke: com.applovin.impl.sdk.utils.CollectionUtils.map(java.lang.Object, java.lang.Object):java.util.Map
        // invoke: com.applovin.impl.sdk.a.g.getClCode():java.lang.String
        // invoke: com.applovin.impl.sdk.a.g.au():java.util.Map
        // invoke: com.applovin.impl.sdk.a.g.y():boolean
        // invoke: com.applovin.impl.sdk.utils.Utils.getPostbacks(java.lang.String, org.json.JSONObject, java.lang.String, java.util.Map, java.lang.String, java.util.Map, boolean, com.applovin.impl.sdk.k):java.util.List
    }
    public au():java.util.Map {
        // registers=4, insnsUnits=43, instructions=21, tries=0
        // const-string: "send_webview_http_headers"
        // const-string: "use_webview_ua_for_postbacks"
        // const-string: "User-Agent"
        // type-ref: java.util.HashMap
        // invoke: java.util.HashMap.<init>():void
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.applovin.impl.sdk.a.g.getBooleanFromAdObject(java.lang.String, java.lang.Boolean):boolean
        // invoke: com.applovin.impl.sdk.y.b():java.util.Map
        // invoke: java.util.Map.putAll(java.util.Map):void
        // invoke: com.applovin.impl.sdk.a.g.getBooleanFromAdObject(java.lang.String, java.lang.Boolean):boolean
        // invoke: com.applovin.impl.sdk.y.a():java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
    }
    public av():boolean {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // const-string: "playback_requires_user_action"
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.applovin.impl.sdk.a.g.getBooleanFromAdObject(java.lang.String, java.lang.Boolean):boolean
    }
    public aw():java.lang.String {
        // registers=3, insnsUnits=18, instructions=10, tries=0
        // const-string: "base_url"
        // const-string: "/"
        // const-string: "null"
        // invoke: com.applovin.impl.sdk.a.g.getStringFromAdObject(java.lang.String, java.lang.String):java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
    }
    public ax():boolean {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // const-string: "web_contents_debugging_enabled"
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.applovin.impl.sdk.a.g.getBooleanFromAdObject(java.lang.String, java.lang.Boolean):boolean
    }
    public ay():com.applovin.impl.adview.x {
        // registers=3, insnsUnits=15, instructions=8, tries=0
        // const-string: "web_view_settings"
        // type-ref: com.applovin.impl.adview.x
        // invoke: com.applovin.impl.sdk.a.g.getJsonObjectFromAdObject(java.lang.String, org.json.JSONObject):org.json.JSONObject
        // invoke: com.applovin.impl.adview.x.<init>(org.json.JSONObject):void
    }
    public az():int {
        // registers=3, insnsUnits=38, instructions=22, tries=0
        // const-string: "whalt"
        // type-ref: java.lang.Boolean
        // field-ref: com.applovin.impl.sdk.a.g->sdk:com.applovin.impl.sdk.k
        // field-ref: com.applovin.impl.sdk.c.b->eN:com.applovin.impl.sdk.c.b
        // invoke: com.applovin.impl.sdk.a.g.getSize():com.applovin.sdk.AppLovinAdSize
        // invoke: com.applovin.impl.sdk.utils.Utils.isBML(com.applovin.sdk.AppLovinAdSize):boolean
        // invoke: com.applovin.impl.sdk.k.a(com.applovin.impl.sdk.c.b):java.lang.Object
        // invoke: java.lang.Boolean.booleanValue():boolean
        // invoke: com.applovin.impl.sdk.a.g.getIntFromAdObject(java.lang.String, int):int
    }
    public abstract b():org.json.JSONObject {
    }
    public b(android.net.Uri):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // field-ref: com.applovin.impl.sdk.a.g->a:java.util.List
        // invoke: java.util.List.add(java.lang.Object):boolean
    }
    public b(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.applovin.impl.sdk.a.g->e:boolean
    }
    public c(android.net.Uri):void {
        // registers=5, insnsUnits=15, instructions=10, tries=1
        // const-string: "mute_image"
        // field-ref: com.applovin.impl.sdk.a.g->adObjectLock:java.lang.Object
        // field-ref: com.applovin.impl.sdk.a.g->adObject:org.json.JSONObject
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.putObject(org.json.JSONObject, java.lang.String, java.lang.Object):void
    }
    public abstract d():java.lang.String {
    }
    public d(android.net.Uri):void {
        // registers=5, insnsUnits=15, instructions=10, tries=1
        // const-string: "unmute_image"
        // field-ref: com.applovin.impl.sdk.a.g->adObjectLock:java.lang.Object
        // field-ref: com.applovin.impl.sdk.a.g->adObject:org.json.JSONObject
        // invoke: com.applovin.impl.sdk.utils.JsonUtils.putObject(org.json.JSONObject, java.lang.String, java.lang.Object):void
    }
    public f():boolean {
        // registers=4, insnsUnits=15, instructions=8, tries=0
        // const-string: "DirectAd"
        // const-string: "Attempting to invoke isVideoStream() from base ad class"
        // field-ref: com.applovin.impl.sdk.a.g->sdk:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.r.e(java.lang.String, java.lang.String):void
    }
    public h():android.net.Uri {
        // registers=4, insnsUnits=15, instructions=8, tries=0
        // const-string: "DirectAd"
        // const-string: "Attempting to invoke getVideoUri() from base ad class"
        // field-ref: com.applovin.impl.sdk.a.g->sdk:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.r.e(java.lang.String, java.lang.String):void
    }
    public j():android.net.Uri {
        // registers=4, insnsUnits=15, instructions=8, tries=0
        // const-string: "DirectAd"
        // const-string: "Attempting to invoke getClickDestinationUri() from base ad class"
        // field-ref: com.applovin.impl.sdk.a.g->sdk:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.r.e(java.lang.String, java.lang.String):void
    }
    public k():android.net.Uri {
        // registers=4, insnsUnits=15, instructions=8, tries=0
        // const-string: "DirectAd"
        // const-string: "Attempting to invoke getVideoClickDestinationUri() from base ad class"
        // field-ref: com.applovin.impl.sdk.a.g->sdk:com.applovin.impl.sdk.k
        // invoke: com.applovin.impl.sdk.k.z():com.applovin.impl.sdk.r
        // invoke: com.applovin.impl.sdk.r.e(java.lang.String, java.lang.String):void
    }
    public p():boolean {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // const-string: "fs_2"
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.applovin.impl.sdk.a.g.getBooleanFromAdObject(java.lang.String, java.lang.Boolean):boolean
    }
    public q():com.applovin.impl.sdk.a.g$b {
        // registers=3, insnsUnits=43, instructions=23, tries=0
        // const-string: "ad_target"
        // const-string: "ACTIVITY_PORTRAIT"
        // const-string: "ACTIVITY_LANDSCAPE"
        // field-ref: com.applovin.impl.sdk.a.g$b->a:com.applovin.impl.sdk.a.g$b
        // field-ref: java.util.Locale->ENGLISH:java.util.Locale
        // field-ref: com.applovin.impl.sdk.a.g$b->b:com.applovin.impl.sdk.a.g$b
        // field-ref: com.applovin.impl.sdk.a.g$b->c:com.applovin.impl.sdk.a.g$b
        // field-ref: com.applovin.impl.sdk.a.g$b->a:com.applovin.impl.sdk.a.g$b
        // invoke: com.applovin.impl.sdk.a.g$b.toString():java.lang.String
        // invoke: com.applovin.impl.sdk.a.g.getStringFromAdObject(java.lang.String, java.lang.String):java.lang.String
        // invoke: java.lang.String.toUpperCase(java.util.Locale):java.lang.String
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
        // invoke: java.lang.String.equalsIgnoreCase(java.lang.String):boolean
    }
    public r():java.lang.String {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // const-string: "dsp_name"
        // const-string: ""
        // invoke: com.applovin.impl.sdk.a.g.getStringFromFullResponse(java.lang.String, java.lang.String):java.lang.String
    }
    public s():long {
        // registers=4, insnsUnits=9, instructions=5, tries=0
        // const-string: "close_delay"
        // invoke: com.applovin.impl.sdk.a.g.getLongFromAdObject(java.lang.String, long):long
    }
    public t():long {
        // registers=5, insnsUnits=15, instructions=8, tries=0
        // const-string: "close_delay_max_buffering_time_seconds"
        // field-ref: java.util.concurrent.TimeUnit->SECONDS:java.util.concurrent.TimeUnit
        // invoke: com.applovin.impl.sdk.a.g.getLongFromAdObject(java.lang.String, long):long
        // invoke: java.util.concurrent.TimeUnit.toMillis(long):long
    }
    public u():long {
        // registers=8, insnsUnits=30, instructions=17, tries=0
        // const-string: "close_delay_graphic"
        // invoke: com.applovin.impl.sdk.a.g.getLongFromAdObject(java.lang.String, long):long
        // invoke: com.applovin.impl.sdk.a.g.p():boolean
    }
    public v():com.applovin.impl.adview.j$a {
        // registers=3, insnsUnits=23, instructions=13, tries=0
        // const-string: "close_style"
        // invoke: com.applovin.impl.sdk.a.g.getIntFromAdObject(java.lang.String, int):int
        // invoke: com.applovin.impl.sdk.a.g.hasVideoUrl():boolean
        // invoke: com.applovin.impl.sdk.a.g.c(boolean):com.applovin.impl.adview.j$a
        // invoke: com.applovin.impl.sdk.a.g.a(int):com.applovin.impl.adview.j$a
    }
    public w():com.applovin.impl.adview.j$a {
        // registers=3, insnsUnits=19, instructions=11, tries=0
        // const-string: "skip_style"
        // invoke: com.applovin.impl.sdk.a.g.getIntFromAdObject(java.lang.String, int):int
        // invoke: com.applovin.impl.sdk.a.g.v():com.applovin.impl.adview.j$a
        // invoke: com.applovin.impl.sdk.a.g.a(int):com.applovin.impl.adview.j$a
    }
    public x():boolean {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // const-string: "dismiss_on_skip"
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.applovin.impl.sdk.a.g.getBooleanFromAdObject(java.lang.String, java.lang.Boolean):boolean
    }
    public y():boolean {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // const-string: "fire_postbacks_from_webview"
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.applovin.impl.sdk.a.g.getBooleanFromAdObject(java.lang.String, java.lang.Boolean):boolean
    }
    public z():boolean {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // const-string: "html_resources_cached"
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.applovin.impl.sdk.a.g.getBooleanFromAdObject(java.lang.String, java.lang.Boolean):boolean
    }
}
