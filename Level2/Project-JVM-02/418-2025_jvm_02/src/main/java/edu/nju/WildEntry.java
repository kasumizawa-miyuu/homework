package edu.nju;

import java.io.IOException;
import java.io.File;

/**
 * format : dir/.../*
 */
public class WildEntry extends Entry{
    public WildEntry(String classpath) {
        super(classpath);
    }

    @Override
    public byte[] readClassFile(String className) throws IOException {
        // TODO
        String dirPath = classpath.substring(0, classpath.length() - 1);
        File directory = new File(dirPath);
        if (!directory.exists() || !directory.isDirectory()) return null;

        File[] archiveFiles = directory.listFiles((dir, name) ->
                name.toLowerCase().endsWith(".jar") || name.toLowerCase().endsWith(".zip"));
        if (archiveFiles == null) return null;

        StringBuilder sb = new StringBuilder();
        for (File archiveFile : archiveFiles) {
            sb.append(archiveFile.getAbsolutePath()).append(PATH_SEPARATOR);
        }
        return new CompositeEntry(sb.toString()).readClassFile(className);
    }
}
