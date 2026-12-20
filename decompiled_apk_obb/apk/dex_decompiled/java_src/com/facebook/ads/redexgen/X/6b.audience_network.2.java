package com.facebook.ads.redexgen.X;
// from assets/audience_network.dex
public final class 6b implements android.hardware.SensorEventListener {
    public static byte[] A09;
    public static java.lang.String[] A0A;
    public com.facebook.ads.redexgen.X.6Z A00;
    public final android.content.Context A01;
    public final android.hardware.SensorManager A02;
    public final android.os.Handler A03;
    public final com.facebook.ads.redexgen.X.6W A04;
    public final com.facebook.ads.redexgen.X.6Y A05;
    public final com.facebook.ads.redexgen.X.6z A06;
    public final java.util.List A07;
    public final java.util.Map A08;

    public static <clinit>():void {
        // registers=3, insnsUnits=50, instructions=29, tries=0
        // const-string: "LMEfueB4gayQvpRN8xXm9AklEevQLqxV"
        // const-string: "qKD5N87REqvFR6TOuYJE2bL"
        // const-string: ""
        // const-string: "yxtXe6d26bGgo70LmfUKAtnwRWe4i0hP"
        // const-string: "QGB0NXt3pt8pLttf5OCs6Mo1nTnYeT90"
        // const-string: "cpHchmbIsy8OjJq5SMyv1Bjwv0Y4tWtv"
        // const-string: "hkg18epqSSQRsZzRGzTmSQr5c5v3YJAV"
        // const-string: "CsdF03UMAkfQBN54GO6xo56"
        // type-ref: java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.6b->A0A:java.lang.String[]
        // invoke: com.facebook.ads.redexgen.X.6b.A01():void
    }
    public <init>(android.content.Context, com.facebook.ads.redexgen.X.6W, com.facebook.ads.redexgen.X.6z):void {
        // registers=7, insnsUnits=70, instructions=35, tries=0
        // type-ref: java.util.HashMap
        // type-ref: android.os.Handler
        // type-ref: android.hardware.SensorManager
        // type-ref: com.facebook.ads.redexgen.X.6Y
        // field-ref: com.facebook.ads.redexgen.X.6b->A08:java.util.Map
        // field-ref: com.facebook.ads.redexgen.X.6b->A01:android.content.Context
        // field-ref: com.facebook.ads.redexgen.X.6b->A03:android.os.Handler
        // field-ref: com.facebook.ads.redexgen.X.6b->A02:android.hardware.SensorManager
        // field-ref: com.facebook.ads.redexgen.X.6b->A02:android.hardware.SensorManager
        // field-ref: com.facebook.ads.redexgen.X.6b->A07:java.util.List
        // field-ref: com.facebook.ads.redexgen.X.6b->A04:com.facebook.ads.redexgen.X.6W
        // field-ref: com.facebook.ads.redexgen.X.6b->A04:com.facebook.ads.redexgen.X.6W
        // field-ref: com.facebook.ads.redexgen.X.6b->A05:com.facebook.ads.redexgen.X.6Y
        // field-ref: com.facebook.ads.redexgen.X.6b->A06:com.facebook.ads.redexgen.X.6z
        // invoke: java.lang.Object.<init>():void
        // invoke: java.util.HashMap.<init>():void
        // invoke: com.facebook.ads.redexgen.X.7G.A00():com.facebook.ads.redexgen.X.7G
        // invoke: com.facebook.ads.redexgen.X.7G.A03():android.os.HandlerThread
        // invoke: android.os.HandlerThread.getLooper():android.os.Looper
        // invoke: android.os.Handler.<init>(android.os.Looper):void
        // invoke: com.facebook.ads.redexgen.X.6b.A00(int, int, int):java.lang.String
        // invoke: android.content.Context.getSystemService(java.lang.String):java.lang.Object
        // invoke: android.hardware.SensorManager.getSensorList(int):java.util.List
        // invoke: com.facebook.ads.redexgen.X.6Y.<init>(com.facebook.ads.redexgen.X.6W, com.facebook.ads.redexgen.X.6z):void
    }
    public static A00(int, int, int):java.lang.String {
        // registers=7, insnsUnits=62, instructions=35, tries=0
        // const-string: "dphTU4VZCJVUxlSWVafH1ZM"
        // const-string: "vTUzDZVZybplSM6lZClu7qj"
        // type-ref: java.lang.RuntimeException
        // type-ref: java.lang.String
        // field-ref: com.facebook.ads.redexgen.X.6b->A09:byte[]
        // field-ref: com.facebook.ads.redexgen.X.6b->A0A:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.6b->A0A:java.lang.String[]
        // invoke: java.util.Arrays.copyOfRange(byte[], int, int):byte[]
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.RuntimeException.<init>():void
        // invoke: java.lang.String.<init>(byte[]):void
    }
    public static A01():void {
        // registers=1, insnsUnits=17, instructions=6, tries=0
        // type-ref: byte[]
        // field-ref: com.facebook.ads.redexgen.X.6b->A09:byte[]
    }
    public final A02(java.util.List):void {
        // registers=11, insnsUnits=132, instructions=72, tries=2
        // type-ref: com.facebook.ads.redexgen.X.6f
        // type-ref: android.hardware.Sensor
        // type-ref: com.facebook.ads.redexgen.X.6Z
        // field-ref: com.facebook.ads.redexgen.X.6b->A08:java.util.Map
        // field-ref: com.facebook.ads.redexgen.X.6a->A00:int[]
        // field-ref: com.facebook.ads.redexgen.X.6b->A05:com.facebook.ads.redexgen.X.6Y
        // field-ref: com.facebook.ads.redexgen.X.6b->A01:android.content.Context
        // field-ref: com.facebook.ads.redexgen.X.6b->A07:java.util.List
        // field-ref: com.facebook.ads.redexgen.X.6b->A00:com.facebook.ads.redexgen.X.6Z
        // field-ref: com.facebook.ads.redexgen.X.6b->A02:android.hardware.SensorManager
        // field-ref: com.facebook.ads.redexgen.X.6b->A00:com.facebook.ads.redexgen.X.6Z
        // field-ref: com.facebook.ads.redexgen.X.6b->A03:android.os.Handler
        // field-ref: com.facebook.ads.redexgen.X.6b->A08:java.util.Map
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.6f.A02():int
        // invoke: com.facebook.ads.redexgen.X.6f.ordinal():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.get(java.lang.Object):java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.6f.ordinal():int
        // invoke: com.facebook.ads.redexgen.X.6Y.A02(android.content.Context):void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: android.hardware.Sensor.getType():int
        // invoke: com.facebook.ads.redexgen.X.6Z.<init>(android.hardware.SensorEventListener):void
        // invoke: android.hardware.SensorManager.registerListener(android.hardware.SensorEventListener, android.hardware.Sensor, int, android.os.Handler):boolean
        // invoke: com.facebook.ads.redexgen.X.6f.ordinal():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.put(java.lang.Object, java.lang.Object):java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.6O.A03(java.lang.Throwable):void
    }
    public final A03(java.util.List):void {
        // registers=9, insnsUnits=181, instructions=96, tries=7
        // const-string: "A8Tij6HFi5g0fGh7y9Y4xTKtDJl0XAe"
        // type-ref: com.facebook.ads.redexgen.X.6f
        // type-ref: android.hardware.Sensor
        // type-ref: java.lang.RuntimeException
        // field-ref: com.facebook.ads.redexgen.X.6b->A08:java.util.Map
        // field-ref: com.facebook.ads.redexgen.X.6b->A02:android.hardware.SensorManager
        // field-ref: com.facebook.ads.redexgen.X.6b->A00:com.facebook.ads.redexgen.X.6Z
        // field-ref: com.facebook.ads.redexgen.X.6b->A05:com.facebook.ads.redexgen.X.6Y
        // field-ref: com.facebook.ads.redexgen.X.6b->A08:java.util.Map
        // field-ref: com.facebook.ads.redexgen.X.6b->A0A:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.6b->A0A:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.6b->A08:java.util.Map
        // field-ref: com.facebook.ads.redexgen.X.6a->A00:int[]
        // field-ref: com.facebook.ads.redexgen.X.6b->A07:java.util.List
        // field-ref: com.facebook.ads.redexgen.X.6b->A02:android.hardware.SensorManager
        // field-ref: com.facebook.ads.redexgen.X.6b->A00:com.facebook.ads.redexgen.X.6Z
        // field-ref: com.facebook.ads.redexgen.X.6b->A08:java.util.Map
        // field-ref: com.facebook.ads.redexgen.X.6b->A05:com.facebook.ads.redexgen.X.6Y
        // invoke: android.hardware.SensorManager.unregisterListener(android.hardware.SensorEventListener):void
        // invoke: com.facebook.ads.redexgen.X.6Y.A01():void
        // invoke: java.util.Map.clear():void
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.6f.A02():int
        // invoke: java.lang.String.charAt(int):char
        // invoke: com.facebook.ads.redexgen.X.6f.A02():int
        // invoke: com.facebook.ads.redexgen.X.6f.ordinal():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.6f.ordinal():int
        // invoke: java.util.List.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.6f.A02():int
        // invoke: android.hardware.Sensor.getType():int
        // invoke: android.hardware.SensorManager.unregisterListener(android.hardware.SensorEventListener, android.hardware.Sensor):void
        // invoke: com.facebook.ads.redexgen.X.6f.ordinal():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.util.Map.remove(java.lang.Object):java.lang.Object
        // invoke: com.facebook.ads.redexgen.X.6O.A03(java.lang.Throwable):void
        // invoke: com.facebook.ads.redexgen.X.6Y.A01():void
        // invoke: java.lang.RuntimeException.<init>():void
        // invoke: com.facebook.ads.redexgen.X.6O.A03(java.lang.Throwable):void
    }
    public final onAccuracyChanged(android.hardware.Sensor, int):void {
        // registers=3, insnsUnits=1, instructions=1, tries=0
    }
    public final onSensorChanged(android.hardware.SensorEvent):void {
        // registers=15, insnsUnits=424, instructions=213, tries=2
        // const-string: "Z9wUmUlFqBx2iM7FQU5MK9bqFyvbextQ"
        // const-string: "qAPSTh6NWFJn67KuvhbHHX1Z8TvKPVYB"
        // const-string: "syyzhZCRGmpOnx7nGxFLeRKG3oOekAvv"
        // const-string: "Y4dCFMF3F"
        // type-ref: com.facebook.ads.redexgen.X.78
        // type-ref: java.lang.RuntimeException
        // type-ref: com.facebook.ads.redexgen.X.Y2
        // type-ref: com.facebook.ads.redexgen.X.Y2
        // type-ref: float[]
        // type-ref: com.facebook.ads.redexgen.X.6e
        // type-ref: com.facebook.ads.redexgen.X.Xw
        // type-ref: com.facebook.ads.redexgen.X.Y2
        // type-ref: com.facebook.ads.redexgen.X.Y2
        // type-ref: com.facebook.ads.redexgen.X.Y2
        // type-ref: com.facebook.ads.redexgen.X.Y2
        // type-ref: float[]
        // type-ref: com.facebook.ads.redexgen.X.6e
        // type-ref: com.facebook.ads.redexgen.X.Xw
        // type-ref: float[]
        // type-ref: com.facebook.ads.redexgen.X.6e
        // type-ref: com.facebook.ads.redexgen.X.Xw
        // type-ref: float[]
        // type-ref: com.facebook.ads.redexgen.X.6e
        // type-ref: com.facebook.ads.redexgen.X.Xw
        // field-ref: com.facebook.ads.redexgen.X.6b->A01:android.content.Context
        // field-ref: com.facebook.ads.redexgen.X.6b->A06:com.facebook.ads.redexgen.X.6z
        // field-ref: com.facebook.ads.redexgen.X.6z->A0G:com.facebook.ads.redexgen.X.6z
        // field-ref: com.facebook.ads.redexgen.X.6b->A01:android.content.Context
        // field-ref: android.hardware.SensorEvent->sensor:android.hardware.Sensor
        // field-ref: com.facebook.ads.redexgen.X.6b->A0A:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.6b->A0A:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.6b->A0A:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.6b->A0A:java.lang.String[]
        // field-ref: com.facebook.ads.redexgen.X.6b->A0A:java.lang.String[]
        // field-ref: android.hardware.SensorEvent->values:float[]
        // field-ref: com.facebook.ads.redexgen.X.6b->A04:com.facebook.ads.redexgen.X.6W
        // field-ref: com.facebook.ads.redexgen.X.6V->A04:com.facebook.ads.redexgen.X.6V
        // field-ref: android.hardware.SensorEvent->values:float[]
        // field-ref: com.facebook.ads.redexgen.X.6b->A04:com.facebook.ads.redexgen.X.6W
        // field-ref: com.facebook.ads.redexgen.X.6V->A0C:com.facebook.ads.redexgen.X.6V
        // field-ref: android.hardware.SensorEvent->values:float[]
        // field-ref: android.hardware.SensorEvent->values:float[]
        // field-ref: android.hardware.SensorEvent->values:float[]
        // field-ref: android.hardware.SensorEvent->values:float[]
        // field-ref: com.facebook.ads.redexgen.X.6b->A04:com.facebook.ads.redexgen.X.6W
        // field-ref: com.facebook.ads.redexgen.X.6V->A06:com.facebook.ads.redexgen.X.6V
        // field-ref: android.hardware.SensorEvent->values:float[]
        // field-ref: com.facebook.ads.redexgen.X.6b->A04:com.facebook.ads.redexgen.X.6W
        // field-ref: com.facebook.ads.redexgen.X.6V->A0D:com.facebook.ads.redexgen.X.6V
        // field-ref: android.hardware.SensorEvent->values:float[]
        // field-ref: com.facebook.ads.redexgen.X.6b->A04:com.facebook.ads.redexgen.X.6W
        // field-ref: com.facebook.ads.redexgen.X.6V->A0B:com.facebook.ads.redexgen.X.6V
        // field-ref: android.hardware.SensorEvent->values:float[]
        // field-ref: com.facebook.ads.redexgen.X.6b->A04:com.facebook.ads.redexgen.X.6W
        // field-ref: com.facebook.ads.redexgen.X.6V->A05:com.facebook.ads.redexgen.X.6V
        // field-ref: android.hardware.SensorEvent->values:float[]
        // field-ref: com.facebook.ads.redexgen.X.6b->A04:com.facebook.ads.redexgen.X.6W
        // field-ref: com.facebook.ads.redexgen.X.6V->A08:com.facebook.ads.redexgen.X.6V
        // field-ref: android.hardware.SensorEvent->values:float[]
        // field-ref: android.hardware.SensorEvent->values:float[]
        // field-ref: android.hardware.SensorEvent->values:float[]
        // field-ref: com.facebook.ads.redexgen.X.6b->A04:com.facebook.ads.redexgen.X.6W
        // field-ref: com.facebook.ads.redexgen.X.6V->A07:com.facebook.ads.redexgen.X.6V
        // field-ref: android.hardware.SensorEvent->values:float[]
        // field-ref: android.hardware.SensorEvent->values:float[]
        // field-ref: android.hardware.SensorEvent->values:float[]
        // field-ref: com.facebook.ads.redexgen.X.6b->A04:com.facebook.ads.redexgen.X.6W
        // field-ref: com.facebook.ads.redexgen.X.6V->A09:com.facebook.ads.redexgen.X.6V
        // field-ref: android.hardware.SensorEvent->values:float[]
        // field-ref: android.hardware.SensorEvent->values:float[]
        // field-ref: android.hardware.SensorEvent->values:float[]
        // field-ref: com.facebook.ads.redexgen.X.6b->A04:com.facebook.ads.redexgen.X.6W
        // field-ref: com.facebook.ads.redexgen.X.6V->A03:com.facebook.ads.redexgen.X.6V
        // invoke: android.os.SystemClock.elapsedRealtime():long
        // invoke: com.facebook.ads.redexgen.X.6b.A00(int, int, int):java.lang.String
        // invoke: android.content.Context.getPackageName():java.lang.String
        // invoke: com.facebook.ads.redexgen.X.78.<init>(java.lang.String):void
        // invoke: android.hardware.Sensor.getType():int
        // invoke: java.lang.String.charAt(int):char
        // invoke: java.lang.RuntimeException.<init>():void
        // invoke: java.lang.String.length():int
        // invoke: java.lang.String.length():int
        // invoke: com.facebook.ads.redexgen.X.Y2.<init>(long, com.facebook.ads.redexgen.X.78, float):void
        // invoke: com.facebook.ads.redexgen.X.6W.A02(com.facebook.ads.redexgen.X.7A, com.facebook.ads.redexgen.X.6V):void
        // invoke: com.facebook.ads.redexgen.X.Y2.<init>(long, com.facebook.ads.redexgen.X.78, float):void
        // invoke: com.facebook.ads.redexgen.X.6W.A02(com.facebook.ads.redexgen.X.7A, com.facebook.ads.redexgen.X.6V):void
        // invoke: com.facebook.ads.redexgen.X.6e.<init>(float[]):void
        // invoke: com.facebook.ads.redexgen.X.Xw.<init>(long, com.facebook.ads.redexgen.X.78, com.facebook.ads.redexgen.X.6e):void
        // invoke: com.facebook.ads.redexgen.X.6W.A02(com.facebook.ads.redexgen.X.7A, com.facebook.ads.redexgen.X.6V):void
        // invoke: com.facebook.ads.redexgen.X.Y2.<init>(long, com.facebook.ads.redexgen.X.78, float):void
        // invoke: com.facebook.ads.redexgen.X.6W.A02(com.facebook.ads.redexgen.X.7A, com.facebook.ads.redexgen.X.6V):void
        // invoke: com.facebook.ads.redexgen.X.Y2.<init>(long, com.facebook.ads.redexgen.X.78, float):void
        // invoke: com.facebook.ads.redexgen.X.6W.A02(com.facebook.ads.redexgen.X.7A, com.facebook.ads.redexgen.X.6V):void
        // invoke: com.facebook.ads.redexgen.X.Y2.<init>(long, com.facebook.ads.redexgen.X.78, float):void
        // invoke: com.facebook.ads.redexgen.X.6W.A02(com.facebook.ads.redexgen.X.7A, com.facebook.ads.redexgen.X.6V):void
        // invoke: com.facebook.ads.redexgen.X.Y2.<init>(long, com.facebook.ads.redexgen.X.78, float):void
        // invoke: com.facebook.ads.redexgen.X.6W.A02(com.facebook.ads.redexgen.X.7A, com.facebook.ads.redexgen.X.6V):void
        // invoke: com.facebook.ads.redexgen.X.6e.<init>(float[]):void
        // invoke: com.facebook.ads.redexgen.X.Xw.<init>(long, com.facebook.ads.redexgen.X.78, com.facebook.ads.redexgen.X.6e):void
        // invoke: com.facebook.ads.redexgen.X.6W.A02(com.facebook.ads.redexgen.X.7A, com.facebook.ads.redexgen.X.6V):void
        // invoke: com.facebook.ads.redexgen.X.6e.<init>(float[]):void
        // invoke: com.facebook.ads.redexgen.X.Xw.<init>(long, com.facebook.ads.redexgen.X.78, com.facebook.ads.redexgen.X.6e):void
        // invoke: com.facebook.ads.redexgen.X.6W.A02(com.facebook.ads.redexgen.X.7A, com.facebook.ads.redexgen.X.6V):void
        // invoke: com.facebook.ads.redexgen.X.6e.<init>(float[]):void
        // invoke: com.facebook.ads.redexgen.X.Xw.<init>(long, com.facebook.ads.redexgen.X.78, com.facebook.ads.redexgen.X.6e):void
        // invoke: com.facebook.ads.redexgen.X.6W.A02(com.facebook.ads.redexgen.X.7A, com.facebook.ads.redexgen.X.6V):void
        // invoke: com.facebook.ads.redexgen.X.6O.A03(java.lang.Throwable):void
    }
}
