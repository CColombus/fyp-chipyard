lazy val commonSettings = Seq(
  organization := "edu.berkeley.cs",
  version := "1.0",
  scalaVersion := "2.13.10",
  scalacOptions ++= Seq("-deprecation", "-unchecked", "-Xsource:2.13"),
  libraryDependencies += "org.scalatest" %% "scalatest" % "3.2.0" % "test"
)

lazy val testaccelerator = (project in file("."))
  .settings(commonSettings)