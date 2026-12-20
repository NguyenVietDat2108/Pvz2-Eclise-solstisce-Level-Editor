package okio;
// SourceFile: BufferedSink.java from classes.dex
public  abstract interface BufferedSink implements okio.Sink, java.nio.channels.WritableByteChannel {
    public abstract buffer():okio.Buffer {
    }
    public abstract emit():okio.BufferedSink {
    }
    public abstract emitCompleteSegments():okio.BufferedSink {
    }
    public abstract flush():void {
    }
    public abstract outputStream():java.io.OutputStream {
    }
    public abstract write(okio.ByteString):okio.BufferedSink {
    }
    public abstract write(okio.Source, long):okio.BufferedSink {
    }
    public abstract write(byte[]):okio.BufferedSink {
    }
    public abstract write(byte[], int, int):okio.BufferedSink {
    }
    public abstract writeAll(okio.Source):long {
    }
    public abstract writeByte(int):okio.BufferedSink {
    }
    public abstract writeDecimalLong(long):okio.BufferedSink {
    }
    public abstract writeHexadecimalUnsignedLong(long):okio.BufferedSink {
    }
    public abstract writeInt(int):okio.BufferedSink {
    }
    public abstract writeIntLe(int):okio.BufferedSink {
    }
    public abstract writeLong(long):okio.BufferedSink {
    }
    public abstract writeLongLe(long):okio.BufferedSink {
    }
    public abstract writeShort(int):okio.BufferedSink {
    }
    public abstract writeShortLe(int):okio.BufferedSink {
    }
    public abstract writeString(java.lang.String, int, int, java.nio.charset.Charset):okio.BufferedSink {
    }
    public abstract writeString(java.lang.String, java.nio.charset.Charset):okio.BufferedSink {
    }
    public abstract writeUtf8(java.lang.String):okio.BufferedSink {
    }
    public abstract writeUtf8(java.lang.String, int, int):okio.BufferedSink {
    }
    public abstract writeUtf8CodePoint(int):okio.BufferedSink {
    }
}
