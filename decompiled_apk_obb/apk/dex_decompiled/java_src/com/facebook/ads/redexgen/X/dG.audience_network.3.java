package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class dG extends com.facebook.ads.redexgen.X.0p {
    public static byte[] A0E;
    public static java.lang.String[] A0F;
    public android.view.View A00;
    public android.view.View A01;
    public com.facebook.ads.redexgen.X.0z A02;
    public com.facebook.ads.redexgen.X.10 A03;
    public com.facebook.ads.redexgen.X.K7 A04;
    public java.lang.String A05;
    public java.util.List A06;
    public boolean A07;
    public boolean A08;
    public boolean A09;
    public boolean A0A;
    public boolean A0B;
    public boolean A0C;
    public final com.facebook.ads.redexgen.X.dP A0D;

    public static <clinit>():void {
        // registers=3, insnsUnits=50, instructions=29, tries=0
        // const-string: "AssHqLhhTyxVt8qn53NKh99glOkg76Zu"
        // const-string: "x1ztYNG5B8Yh1fFD9IH28HNLftAJV3DA"
        // const-string: "znnjTlsCkULP275jnLAB9UeCHu0mwbQ7"
        // const-string: "ZnygQwUKP9vcdRc0ZykdXWpZHZyK4mhg"
        // const-string: "TpC7jOiqrQiocH3FafzZC3NFqv5kOY4I"
        // const-string: "3gx5dg94KuTf2YQxiOsayTUTecU9lJlq"
        // const-string: "0JsvRjae8Zudzo37ubyWjxcMew8uJTBn"
        // const-string: "UifaSDkpcUGfPYHJ0LY2wgaMbKOuGMMh"
        // type-ref: java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.dG->A0F:java.lang.String[]
        // invoke: com.facebook.ads.redexgen.X.dG.A05():void
    }
    public <init>(com.facebook.ads.redexgen.X.Xo, com.facebook.ads.redexgen.X.0q, com.facebook.ads.redexgen.X.Qp, com.facebook.ads.redexgen.X.dP):void {
        // registers=6, insnsUnits=13, instructions=7, tries=0
        // field-ref: com.facebook.ads.redexgen.X.0z->A03:com.facebook.ads.redexgen.X.0z
        // field-ref: com.facebook.ads.redexgen.X.dG->A02:com.facebook.ads.redexgen.X.0z
        // field-ref: com.facebook.ads.redexgen.X.dG->A03:com.facebook.ads.redexgen.X.10
        // field-ref: com.facebook.ads.redexgen.X.dG->A0D:com.facebook.ads.redexgen.X.dP
        // invoke: com.facebook.ads.redexgen.X.0p.<init>(com.facebook.ads.redexgen.X.Xo, com.facebook.ads.redexgen.X.0q, com.facebook.ads.redexgen.X.Qp):void
    }
    public static A01(int, int, int):java.lang.String {
        // registers=5, insnsUnits=29, instructions=17, tries=0
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.dG->A0E:byte[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.<init>(byte[]):void
    }
    private A02(android.view.View):java.lang.String {
        // registers=5, insnsUnits=19, instructions=11, tries=1
        // invoke: com.facebook.ads.redexgen.X.dG.A04(android.view.View):org.json.JSONObject
        // invoke: org.json.JSONObject.toString():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.dG.A01(int, int, int):java.lang.String
    }
    private A03(android.view.View):java.lang.String {
        // registers=7, insnsUnits=83, instructions=42, tries=1
        // type-ref: android.graphics.Canvas
        // type-ref: java.io.ByteArrayOutputStream
        // field-ref: android.graphics.Bitmap$Config->ARGB_8888:android.graphics.Bitmap$Config
        // field-ref: android.util.DisplayMetrics->densityDpi:int
        // field-ref: android.graphics.Bitmap$CompressFormat->JPEG:android.graphics.Bitmap$CompressFormat
        // field-ref: com.facebook.ads.redexgen.X.dG->A0D:com.facebook.ads.redexgen.X.dP
        // invoke: android.view.View.getWidth():int
        // invoke: com.facebook.ads.redexgen.X.dG.A01(int, int, int):java.lang.String
        // invoke: android.view.View.getHeight():int
        // invoke: android.view.View.getWidth():int
        // invoke: android.view.View.getHeight():int
        // invoke: android.graphics.Bitmap.createBitmap(int, int, android.graphics.Bitmap$Config):android.graphics.Bitmap
        // invoke: android.view.View.getResources():android.content.res.Resources
        // invoke: android.content.res.Resources.getDisplayMetrics():android.util.DisplayMetrics
        // invoke: android.graphics.Bitmap.setDensity(int):void
        // invoke: android.graphics.Canvas.<init>(android.graphics.Bitmap):void
        // invoke: android.view.View.draw(android.graphics.Canvas):void
        // invoke: java.io.ByteArrayOutputStream.<init>():void
        // invoke: com.facebook.ads.redexgen.X.dP.A0A():int
        // invoke: android.graphics.Bitmap.compress(android.graphics.Bitmap$CompressFormat, int, java.io.OutputStream):boolean
        // invoke: java.io.ByteArrayOutputStream.toByteArray():byte[]
        // invoke: android.util.Base64.encodeToString(byte[], int):java.lang.String
    }
    private A04(android.view.View):org.json.JSONObject {
        // registers=11, insnsUnits=401, instructions=210, tries=0
        // const-string: "a1U0qc751PlbEJJxfXyB6O6M8jnkJmpE"
        // const-string: "nZrAcFVvb29oE4Mlbld53maAIoqkDe3s"
        // const-string: "4Gk3naybi5dFEHdfNJUEACWbr8WBlccD"
        // const-string: "aD4fSpDvJi0UhN8txhrN3IJ83C3CHKuE"
        // type-ref: org.json.JSONObject
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: android.widget.Button
        // type-ref: android.view.ViewGroup
        // type-ref: android.view.ViewGroup
        // type-ref: org.json.JSONArray
        // type-ref: android.widget.TextView
        // type-ref: android.widget.ImageView
        // type-ref: com.facebook.ads.MediaView
        // type-ref: android.view.ViewGroup
        // type-ref: java.lang.RuntimeException
        // field-ref: java.util.Locale->US:java.util.Locale
        // field-ref: java.util.Locale->US:java.util.Locale
        // field-ref: com.facebook.ads.redexgen.X.dG->A06:java.util.List
        // field-ref: com.facebook.ads.redexgen.X.dG->A0F:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.dG->A0F:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.dG->A0F:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.dG->A0F:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.dG->A0F:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.dG->A0F:java.lang.String[]
        // invoke: org.json.JSONObject.<init>():void
        // invoke: android.view.View.getId():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.facebook.ads.redexgen.X.dG.A01(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.putOpt(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: java.lang.Object.getClass():java.lang.Class
        // invoke: com.facebook.ads.redexgen.X.dG.A01(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.putOpt(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: android.view.View.getTop():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: android.view.View.getLeft():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.facebook.ads.redexgen.X.dG.A01(int, int, int):java.lang.String
        // invoke: java.lang.String.format(java.util.Locale, java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.dG.A01(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.putOpt(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: android.view.View.getHeight():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: android.view.View.getWidth():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.facebook.ads.redexgen.X.dG.A01(int, int, int):java.lang.String
        // invoke: java.lang.String.format(java.util.Locale, java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.dG.A01(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.putOpt(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: java.util.List.contains(java.lang.Object):boolean
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.facebook.ads.redexgen.X.dG.A01(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.putOpt(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: com.facebook.ads.redexgen.X.dG.A01(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.dG.A01(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.dG.A01(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.putOpt(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: org.json.JSONArray.<init>():void
        // invoke: android.view.ViewGroup.getChildCount():int
        // invoke: android.view.ViewGroup.getChildAt(int):android.view.View
        // invoke: com.facebook.ads.redexgen.X.dG.A04(android.view.View):org.json.JSONObject
        // invoke: org.json.JSONArray.put(java.lang.Object):org.json.JSONArray
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.String.charAt(int):char
        // invoke: com.facebook.ads.redexgen.X.dG.A01(int, int, int):java.lang.String
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.String.charAt(int):char
        // invoke: com.facebook.ads.redexgen.X.dG.A01(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.dG.A01(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.dG.A01(int, int, int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.dG.A01(int, int, int):java.lang.String
        // invoke: org.json.JSONObject.putOpt(java.lang.String, java.lang.Object):org.json.JSONObject
        // invoke: java.lang.RuntimeException.<init>():void
    }
    public static A05():void {
        // registers=1, insnsUnits=108, instructions=5, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.dG->A0E:byte[]
    }
    public final A06(java.util.Map):void {
        // registers=6, insnsUnits=370, instructions=188, tries=0
        // const-string: "P6MGDEoKncCrYirOOQ1jmq4l0Ss52l96"
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.redexgen.X.dG->A0D:com.facebook.ads.redexgen.X.dP
        // field-ref: com.facebook.ads.redexgen.X.dG->A04:com.facebook.ads.redexgen.X.K7
        // field-ref: com.facebook.ads.redexgen.X.dG->A07:boolean
        // field-ref: java.lang.Boolean->TRUE:java.lang.Boolean
        // field-ref: com.facebook.ads.redexgen.X.dG->A0B:boolean
        // field-ref: java.lang.Boolean->TRUE:java.lang.Boolean
        // field-ref: com.facebook.ads.redexgen.X.dG->A08:boolean
        // field-ref: java.lang.Boolean->TRUE:java.lang.Boolean
        // field-ref: com.facebook.ads.redexgen.X.dG->A00:android.view.View
        // field-ref: com.facebook.ads.redexgen.X.dG->A0D:com.facebook.ads.redexgen.X.dP
        // field-ref: com.facebook.ads.redexgen.X.dG->A00:android.view.View
        // field-ref: com.facebook.ads.redexgen.X.dG->A00:android.view.View
        // field-ref: com.facebook.ads.redexgen.X.dG->A0D:com.facebook.ads.redexgen.X.dP
        // field-ref: com.facebook.ads.redexgen.X.dG->A00:android.view.View
        // field-ref: com.facebook.ads.redexgen.X.dG->A0A:boolean
        // field-ref: java.lang.Boolean->TRUE:java.lang.Boolean
        // field-ref: com.facebook.ads.redexgen.X.dG->A02:com.facebook.ads.redexgen.X.0z
        // field-ref: com.facebook.ads.redexgen.X.dG->A09:boolean
        // field-ref: java.lang.Boolean->TRUE:java.lang.Boolean
        // field-ref: com.facebook.ads.redexgen.X.dG->A01:android.view.View
        // field-ref: com.facebook.ads.redexgen.X.dG->A0F:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.dG->A0F:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.Lm->A00:float
        // field-ref: com.facebook.ads.redexgen.X.dG->A01:android.view.View
        // field-ref: com.facebook.ads.redexgen.X.Lm->A00:float
        // field-ref: com.facebook.ads.redexgen.X.dG->A03:com.facebook.ads.redexgen.X.10
        // field-ref: com.facebook.ads.redexgen.X.dG->A05:java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.dG->A0C:boolean
        // field-ref: java.lang.Boolean->TRUE:java.lang.Boolean
        // field-ref: com.facebook.ads.redexgen.X.dG->A0D:com.facebook.ads.redexgen.X.dP
        // invoke: com.facebook.ads.redexgen.X.K7.A04():int
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.dG.A01(int, int, int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.toString():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.dG.A01(int, int, int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.toString():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.dG.A01(int, int, int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.toString():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.dG.A01(int, int, int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.dP.A0V():boolean
        // invoke: com.facebook.ads.redexgen.X.dG.A02(android.view.View):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.dG.A01(int, int, int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.dP.A0W():boolean
        // invoke: com.facebook.ads.redexgen.X.dG.A03(android.view.View):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.dG.A01(int, int, int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.toString():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.dG.A01(int, int, int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.0z.toString():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.dG.A01(int, int, int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.toString():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.dG.A01(int, int, int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.String.charAt(int):char
        // invoke: android.view.View.getWidth():int
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.dG.A01(int, int, int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: android.view.View.getHeight():int
        // invoke: java.lang.String.valueOf(int):java.lang.String
        // invoke: com.facebook.ads.redexgen.X.dG.A01(int, int, int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.10.toString():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.dG.A01(int, int, int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.dG.A01(int, int, int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: java.lang.Boolean.toString():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.dG.A01(int, int, int):java.lang.String
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.dP.A0O(java.util.Map):void
        // invoke: java.lang.RuntimeException.<init>():void
    }
    public final A07(android.view.View):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.dG->A01:android.view.View
    }
    public final A08(android.view.View):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.dG->A00:android.view.View
    }
    public final A09(com.facebook.ads.redexgen.X.0z):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.dG->A02:com.facebook.ads.redexgen.X.0z
    }
    public final A0A(com.facebook.ads.redexgen.X.10):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.dG->A03:com.facebook.ads.redexgen.X.10
    }
    public final A0B(com.facebook.ads.redexgen.X.K7):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.dG->A04:com.facebook.ads.redexgen.X.K7
    }
    public final A0C(java.lang.String):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.dG->A05:java.lang.String
    }
    public final A0D(java.util.List):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.dG->A06:java.util.List
    }
    public final A0E(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.dG->A07:boolean
    }
    public final A0F(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.dG->A08:boolean
    }
    public final A0G(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.dG->A09:boolean
    }
    public final A0H(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.dG->A0A:boolean
    }
    public final A0I(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.dG->A0B:boolean
    }
    public final A0J(boolean):void {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.facebook.ads.redexgen.X.dG->A0C:boolean
    }
}
