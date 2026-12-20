package com.adcolony.sdk;
// SourceFile: SourceFile from classes.dex
class v extends android.widget.ImageView {
    private int a;
    private int b;
    private int c;
    private int d;
    private int e;
    private boolean f;
    private boolean g;
    private boolean h;
    private java.lang.String i;
    private java.lang.String j;
    private com.adcolony.sdk.c0 k;
    private com.adcolony.sdk.c l;

    private <init>(android.content.Context):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: android.widget.ImageView.<init>(android.content.Context):void
    }
    <init>(android.content.Context, com.adcolony.sdk.c0, int, com.adcolony.sdk.c):void {
        // registers=5, insnsUnits=10, instructions=5, tries=0
        // field-ref: com.adcolony.sdk.v->a:int
        // field-ref: com.adcolony.sdk.v->k:com.adcolony.sdk.c0
        // field-ref: com.adcolony.sdk.v->l:com.adcolony.sdk.c
        // invoke: android.widget.ImageView.<init>(android.content.Context):void
    }
    private a(com.adcolony.sdk.c0):boolean {
        // registers=4, insnsUnits=50, instructions=27, tries=0
        // const-string: "id"
        // const-string: "container_id"
        // const-string: "ad_session_id"
        // field-ref: com.adcolony.sdk.v->a:int
        // field-ref: com.adcolony.sdk.v->l:com.adcolony.sdk.c
        // field-ref: com.adcolony.sdk.v->l:com.adcolony.sdk.c
        // invoke: com.adcolony.sdk.c0.b():org.json.JSONObject
        // invoke: com.adcolony.sdk.x.e(org.json.JSONObject, java.lang.String):int
        // invoke: com.adcolony.sdk.x.e(org.json.JSONObject, java.lang.String):int
        // invoke: com.adcolony.sdk.c.c():int
        // invoke: com.adcolony.sdk.x.i(org.json.JSONObject, java.lang.String):java.lang.String
        // invoke: com.adcolony.sdk.c.a():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
    }
    static a(com.adcolony.sdk.v, com.adcolony.sdk.c0):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.adcolony.sdk.v.a(com.adcolony.sdk.c0):boolean
    }
    private b(com.adcolony.sdk.c0):void {
        // registers=5, insnsUnits=133, instructions=71, tries=0
        // const-string: "x"
        // const-string: "y"
        // const-string: "width"
        // const-string: "height"
        // type-ref: android.widget.FrameLayout$LayoutParams
        // field-ref: com.adcolony.sdk.v->b:int
        // field-ref: com.adcolony.sdk.v->c:int
        // field-ref: com.adcolony.sdk.v->d:int
        // field-ref: com.adcolony.sdk.v->e:int
        // field-ref: com.adcolony.sdk.v->f:boolean
        // field-ref: com.adcolony.sdk.v->e:int
        // field-ref: com.adcolony.sdk.v->e:int
        // field-ref: com.adcolony.sdk.v->d:int
        // field-ref: com.adcolony.sdk.v->b:int
        // field-ref: com.adcolony.sdk.v->b:int
        // field-ref: com.adcolony.sdk.v->c:int
        // field-ref: com.adcolony.sdk.v->e:int
        // field-ref: com.adcolony.sdk.v->c:int
        // field-ref: com.adcolony.sdk.v->b:int
        // field-ref: com.adcolony.sdk.v->c:int
        // field-ref: com.adcolony.sdk.v->d:int
        // field-ref: android.widget.FrameLayout$LayoutParams->width:int
        // field-ref: com.adcolony.sdk.v->e:int
        // field-ref: android.widget.FrameLayout$LayoutParams->height:int
        // invoke: com.adcolony.sdk.c0.b():org.json.JSONObject
        // invoke: com.adcolony.sdk.x.e(org.json.JSONObject, java.lang.String):int
        // invoke: com.adcolony.sdk.x.e(org.json.JSONObject, java.lang.String):int
        // invoke: com.adcolony.sdk.x.e(org.json.JSONObject, java.lang.String):int
        // invoke: com.adcolony.sdk.x.e(org.json.JSONObject, java.lang.String):int
        // invoke: com.adcolony.sdk.a.c():com.adcolony.sdk.i
        // invoke: com.adcolony.sdk.i.j():com.adcolony.sdk.n
        // invoke: com.adcolony.sdk.n.n():float
        // invoke: android.widget.ImageView.getDrawable():android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.getIntrinsicHeight():int
        // invoke: android.widget.ImageView.getDrawable():android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.getIntrinsicHeight():int
        // invoke: android.widget.ImageView.getDrawable():android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.getIntrinsicWidth():int
        // invoke: android.widget.ImageView.getLayoutParams():android.view.ViewGroup$LayoutParams
        // invoke: android.widget.FrameLayout$LayoutParams.setMargins(int, int, int, int):void
        // invoke: android.widget.ImageView.setLayoutParams(android.view.ViewGroup$LayoutParams):void
    }
    static b(com.adcolony.sdk.v, com.adcolony.sdk.c0):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.adcolony.sdk.v.d(com.adcolony.sdk.c0):void
    }
    private c(com.adcolony.sdk.c0):void {
        // registers=3, insnsUnits=27, instructions=13, tries=0
        // const-string: "filepath"
        // type-ref: java.io.File
        // field-ref: com.adcolony.sdk.v->i:java.lang.String
        // field-ref: com.adcolony.sdk.v->i:java.lang.String
        // invoke: com.adcolony.sdk.c0.b():org.json.JSONObject
        // invoke: com.adcolony.sdk.x.i(org.json.JSONObject, java.lang.String):java.lang.String
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: android.net.Uri.fromFile(java.io.File):android.net.Uri
        // invoke: android.widget.ImageView.setImageURI(android.net.Uri):void
    }
    static c(com.adcolony.sdk.v, com.adcolony.sdk.c0):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.adcolony.sdk.v.b(com.adcolony.sdk.c0):void
    }
    private d(com.adcolony.sdk.c0):void {
        // registers=3, insnsUnits=22, instructions=12, tries=0
        // const-string: "visible"
        // invoke: com.adcolony.sdk.c0.b():org.json.JSONObject
        // invoke: com.adcolony.sdk.x.c(org.json.JSONObject, java.lang.String):boolean
        // invoke: android.widget.ImageView.setVisibility(int):void
        // invoke: android.widget.ImageView.setVisibility(int):void
    }
    static d(com.adcolony.sdk.v, com.adcolony.sdk.c0):void {
        // registers=2, insnsUnits=4, instructions=2, tries=0
        // invoke: com.adcolony.sdk.v.c(com.adcolony.sdk.c0):void
    }
    a():void {
        // registers=7, insnsUnits=301, instructions=151, tries=0
        // const-string: "ad_session_id"
        // const-string: "x"
        // const-string: "y"
        // const-string: "width"
        // const-string: "height"
        // const-string: "filepath"
        // const-string: "dpi"
        // const-string: "invert_y"
        // const-string: "wrap_content"
        // const-string: "ImageView.set_visible"
        // const-string: "ImageView.set_bounds"
        // const-string: "ImageView.set_image"
        // type-ref: java.io.File
        // type-ref: android.widget.FrameLayout$LayoutParams
        // type-ref: android.widget.FrameLayout$LayoutParams
        // type-ref: com.adcolony.sdk.v$a
        // type-ref: com.adcolony.sdk.v$b
        // type-ref: com.adcolony.sdk.v$c
        // field-ref: com.adcolony.sdk.v->k:com.adcolony.sdk.c0
        // field-ref: com.adcolony.sdk.v->j:java.lang.String
        // field-ref: com.adcolony.sdk.v->b:int
        // field-ref: com.adcolony.sdk.v->c:int
        // field-ref: com.adcolony.sdk.v->d:int
        // field-ref: com.adcolony.sdk.v->e:int
        // field-ref: com.adcolony.sdk.v->i:java.lang.String
        // field-ref: com.adcolony.sdk.v->f:boolean
        // field-ref: com.adcolony.sdk.v->g:boolean
        // field-ref: com.adcolony.sdk.v->h:boolean
        // field-ref: com.adcolony.sdk.v->i:java.lang.String
        // field-ref: com.adcolony.sdk.v->f:boolean
        // field-ref: com.adcolony.sdk.v->e:int
        // field-ref: com.adcolony.sdk.v->e:int
        // field-ref: com.adcolony.sdk.v->d:int
        // field-ref: com.adcolony.sdk.v->b:int
        // field-ref: com.adcolony.sdk.v->b:int
        // field-ref: com.adcolony.sdk.v->g:boolean
        // field-ref: com.adcolony.sdk.v->c:int
        // field-ref: com.adcolony.sdk.v->e:int
        // field-ref: com.adcolony.sdk.v->c:int
        // field-ref: com.adcolony.sdk.v->e:int
        // field-ref: com.adcolony.sdk.v->c:int
        // field-ref: com.adcolony.sdk.v->h:boolean
        // field-ref: com.adcolony.sdk.v->d:int
        // field-ref: com.adcolony.sdk.v->e:int
        // field-ref: com.adcolony.sdk.v->b:int
        // field-ref: com.adcolony.sdk.v->c:int
        // field-ref: android.widget.FrameLayout$LayoutParams->gravity:int
        // field-ref: com.adcolony.sdk.v->l:com.adcolony.sdk.c
        // field-ref: com.adcolony.sdk.v->l:com.adcolony.sdk.c
        // field-ref: com.adcolony.sdk.v->l:com.adcolony.sdk.c
        // field-ref: com.adcolony.sdk.v->l:com.adcolony.sdk.c
        // field-ref: com.adcolony.sdk.v->l:com.adcolony.sdk.c
        // field-ref: com.adcolony.sdk.v->l:com.adcolony.sdk.c
        // field-ref: com.adcolony.sdk.v->l:com.adcolony.sdk.c
        // invoke: com.adcolony.sdk.c0.b():org.json.JSONObject
        // invoke: com.adcolony.sdk.x.i(org.json.JSONObject, java.lang.String):java.lang.String
        // invoke: com.adcolony.sdk.x.e(org.json.JSONObject, java.lang.String):int
        // invoke: com.adcolony.sdk.x.e(org.json.JSONObject, java.lang.String):int
        // invoke: com.adcolony.sdk.x.e(org.json.JSONObject, java.lang.String):int
        // invoke: com.adcolony.sdk.x.e(org.json.JSONObject, java.lang.String):int
        // invoke: com.adcolony.sdk.x.i(org.json.JSONObject, java.lang.String):java.lang.String
        // invoke: com.adcolony.sdk.x.c(org.json.JSONObject, java.lang.String):boolean
        // invoke: com.adcolony.sdk.x.c(org.json.JSONObject, java.lang.String):boolean
        // invoke: com.adcolony.sdk.x.c(org.json.JSONObject, java.lang.String):boolean
        // invoke: java.io.File.<init>(java.lang.String):void
        // invoke: android.net.Uri.fromFile(java.io.File):android.net.Uri
        // invoke: android.widget.ImageView.setImageURI(android.net.Uri):void
        // invoke: com.adcolony.sdk.a.c():com.adcolony.sdk.i
        // invoke: com.adcolony.sdk.i.j():com.adcolony.sdk.n
        // invoke: com.adcolony.sdk.n.n():float
        // invoke: android.widget.ImageView.getDrawable():android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.getIntrinsicHeight():int
        // invoke: android.widget.ImageView.getDrawable():android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.getIntrinsicHeight():int
        // invoke: android.widget.ImageView.getDrawable():android.graphics.drawable.Drawable
        // invoke: android.graphics.drawable.Drawable.getIntrinsicWidth():int
        // invoke: android.widget.ImageView.setVisibility(int):void
        // invoke: android.widget.FrameLayout$LayoutParams.<init>(int, int):void
        // invoke: android.widget.FrameLayout$LayoutParams.<init>(int, int):void
        // invoke: android.widget.FrameLayout$LayoutParams.setMargins(int, int, int, int):void
        // invoke: android.widget.FrameLayout.addView(android.view.View, android.view.ViewGroup$LayoutParams):void
        // invoke: com.adcolony.sdk.c.i():java.util.ArrayList
        // invoke: com.adcolony.sdk.v$a.<init>(com.adcolony.sdk.v):void
        // invoke: com.adcolony.sdk.a.a(java.lang.String, com.adcolony.sdk.e0, boolean):com.adcolony.sdk.e0
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: com.adcolony.sdk.c.i():java.util.ArrayList
        // invoke: com.adcolony.sdk.v$b.<init>(com.adcolony.sdk.v):void
        // invoke: com.adcolony.sdk.a.a(java.lang.String, com.adcolony.sdk.e0, boolean):com.adcolony.sdk.e0
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: com.adcolony.sdk.c.i():java.util.ArrayList
        // invoke: com.adcolony.sdk.v$c.<init>(com.adcolony.sdk.v):void
        // invoke: com.adcolony.sdk.a.a(java.lang.String, com.adcolony.sdk.e0, boolean):com.adcolony.sdk.e0
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: com.adcolony.sdk.c.j():java.util.ArrayList
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: com.adcolony.sdk.c.j():java.util.ArrayList
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
        // invoke: com.adcolony.sdk.c.j():java.util.ArrayList
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public onTouchEvent(android.view.MotionEvent):boolean {
        // registers=19, insnsUnits=428, instructions=215, tries=0
        // const-string: "view_id"
        // const-string: "ad_session_id"
        // const-string: "container_x"
        // const-string: "container_y"
        // const-string: "view_x"
        // const-string: "view_y"
        // const-string: "id"
        // const-string: "AdContainer.on_touch_began"
        // const-string: "AdContainer.on_touch_ended"
        // const-string: "AdContainer.on_touch_cancelled"
        // const-string: "AdContainer.on_touch_moved"
        // type-ref: com.adcolony.sdk.AdColonyAdView
        // type-ref: com.adcolony.sdk.c0
        // type-ref: com.adcolony.sdk.c0
        // type-ref: com.adcolony.sdk.c0
        // type-ref: com.adcolony.sdk.c0
        // type-ref: com.adcolony.sdk.c0
        // type-ref: com.adcolony.sdk.AdColonyAdView
        // type-ref: com.adcolony.sdk.c0
        // type-ref: com.adcolony.sdk.c0
        // type-ref: com.adcolony.sdk.c0
        // field-ref: com.adcolony.sdk.v->a:int
        // field-ref: com.adcolony.sdk.v->j:java.lang.String
        // field-ref: com.adcolony.sdk.v->b:int
        // field-ref: com.adcolony.sdk.v->c:int
        // field-ref: com.adcolony.sdk.v->l:com.adcolony.sdk.c
        // field-ref: com.adcolony.sdk.v->b:int
        // field-ref: com.adcolony.sdk.v->c:int
        // field-ref: com.adcolony.sdk.v->l:com.adcolony.sdk.c
        // field-ref: com.adcolony.sdk.v->j:java.lang.String
        // field-ref: com.adcolony.sdk.v->d:int
        // field-ref: com.adcolony.sdk.v->e:int
        // field-ref: com.adcolony.sdk.v->l:com.adcolony.sdk.c
        // field-ref: com.adcolony.sdk.v->l:com.adcolony.sdk.c
        // field-ref: com.adcolony.sdk.v->b:int
        // field-ref: com.adcolony.sdk.v->c:int
        // field-ref: com.adcolony.sdk.v->l:com.adcolony.sdk.c
        // field-ref: com.adcolony.sdk.v->l:com.adcolony.sdk.c
        // field-ref: com.adcolony.sdk.v->l:com.adcolony.sdk.c
        // field-ref: com.adcolony.sdk.v->l:com.adcolony.sdk.c
        // field-ref: com.adcolony.sdk.v->j:java.lang.String
        // field-ref: com.adcolony.sdk.v->d:int
        // field-ref: com.adcolony.sdk.v->e:int
        // field-ref: com.adcolony.sdk.v->l:com.adcolony.sdk.c
        // field-ref: com.adcolony.sdk.v->l:com.adcolony.sdk.c
        // field-ref: com.adcolony.sdk.v->l:com.adcolony.sdk.c
        // invoke: com.adcolony.sdk.a.c():com.adcolony.sdk.i
        // invoke: com.adcolony.sdk.i.b():com.adcolony.sdk.d
        // invoke: android.view.MotionEvent.getAction():int
        // invoke: android.view.MotionEvent.getX():float
        // invoke: android.view.MotionEvent.getY():float
        // invoke: com.adcolony.sdk.x.b():org.json.JSONObject
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, int):boolean
        // invoke: com.adcolony.sdk.x.a(org.json.JSONObject, java.lang.String, java.lang.String):boolean
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, int):boolean
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, int):boolean
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, int):boolean
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, int):boolean
        // invoke: android.widget.FrameLayout.getId():int
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, int):boolean
        // invoke: android.view.MotionEvent.getAction():int
        // invoke: android.view.MotionEvent.getX(int):float
        // invoke: android.view.MotionEvent.getY(int):float
        // invoke: android.view.MotionEvent.getX(int):float
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, int):boolean
        // invoke: android.view.MotionEvent.getY(int):float
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, int):boolean
        // invoke: android.view.MotionEvent.getX(int):float
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, int):boolean
        // invoke: android.view.MotionEvent.getY(int):float
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, int):boolean
        // invoke: com.adcolony.sdk.c.p():boolean
        // invoke: com.adcolony.sdk.d.b():java.util.HashMap
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.adcolony.sdk.i.a(com.adcolony.sdk.AdColonyAdView):void
        // invoke: com.adcolony.sdk.c.k():int
        // invoke: com.adcolony.sdk.c0.<init>(java.lang.String, int, org.json.JSONObject):void
        // invoke: com.adcolony.sdk.c0.d():void
        // invoke: com.adcolony.sdk.c.k():int
        // invoke: com.adcolony.sdk.c0.<init>(java.lang.String, int, org.json.JSONObject):void
        // invoke: com.adcolony.sdk.c0.d():void
        // invoke: android.view.MotionEvent.getAction():int
        // invoke: android.view.MotionEvent.getX(int):float
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, int):boolean
        // invoke: android.view.MotionEvent.getY(int):float
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, int):boolean
        // invoke: android.view.MotionEvent.getX(int):float
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, int):boolean
        // invoke: android.view.MotionEvent.getY(int):float
        // invoke: com.adcolony.sdk.x.b(org.json.JSONObject, java.lang.String, int):boolean
        // invoke: com.adcolony.sdk.c.k():int
        // invoke: com.adcolony.sdk.c0.<init>(java.lang.String, int, org.json.JSONObject):void
        // invoke: com.adcolony.sdk.c0.d():void
        // invoke: com.adcolony.sdk.c.k():int
        // invoke: com.adcolony.sdk.c0.<init>(java.lang.String, int, org.json.JSONObject):void
        // invoke: com.adcolony.sdk.c0.d():void
        // invoke: com.adcolony.sdk.c.k():int
        // invoke: com.adcolony.sdk.c0.<init>(java.lang.String, int, org.json.JSONObject):void
        // invoke: com.adcolony.sdk.c0.d():void
        // invoke: com.adcolony.sdk.c.p():boolean
        // invoke: com.adcolony.sdk.d.b():java.util.HashMap
        // invoke: java.util.HashMap.get(java.lang.Object):java.lang.Object
        // invoke: com.adcolony.sdk.i.a(com.adcolony.sdk.AdColonyAdView):void
        // invoke: com.adcolony.sdk.c.k():int
        // invoke: com.adcolony.sdk.c0.<init>(java.lang.String, int, org.json.JSONObject):void
        // invoke: com.adcolony.sdk.c0.d():void
        // invoke: com.adcolony.sdk.c.k():int
        // invoke: com.adcolony.sdk.c0.<init>(java.lang.String, int, org.json.JSONObject):void
        // invoke: com.adcolony.sdk.c0.d():void
        // invoke: com.adcolony.sdk.c.k():int
        // invoke: com.adcolony.sdk.c0.<init>(java.lang.String, int, org.json.JSONObject):void
        // invoke: com.adcolony.sdk.c0.d():void
    }
}
